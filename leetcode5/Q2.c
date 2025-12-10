#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *concat(char *dest, const char *src) {
    size_t len1 = strlen(dest);
    size_t len2 = strlen(src);

    char *temp = realloc(dest, len1 + len2 + 1);
    if (temp == NULL) {
        free(dest);
        return NULL;
    }

    dest = temp;
    strcat(dest, src);

    return dest;
}

char *read_dynamic() {
    char buffer[200];
    char *str;
    size_t len;

    fgets(buffer, sizeof(buffer), stdin);
    buffer[strcspn(buffer, "\n")] = '\0';

    len = strlen(buffer);

    str = malloc(len + 1);
    if (str == NULL) return NULL;

    strcpy(str, buffer);
    return str;
}

int main() {
    char *result, *temp;

    printf("Enter first string: ");
    result = read_dynamic();
    if (result == NULL) return 1;

    printf("Enter second string: ");
    temp = read_dynamic();
    if (temp == NULL) {
        free(result);
        return 1;
    }

    result = concat(result, temp);
    if (result == NULL) {
        free(temp);
        return 1;
    }

    printf("Concatenated: %s\n", result);

    while (1) {
        printf("Enter another string (or Q to quit): ");

        free(temp);
        temp = read_dynamic();
        if (temp == NULL) {
            free(result);
            return 1;
        }

        if (strcmp(temp, "Q") == 0) break;

        result = concat(result, temp);
        if (result == NULL) {
            free(temp);
            return 1;
        }

        printf("Concatenated: %s\n", result);
    }

    free(result);
    free(temp);
    return 0;
}
