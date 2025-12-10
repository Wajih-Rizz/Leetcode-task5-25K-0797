#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr[10];
    int cols[10];
    int i, j, n;

    for (i = 0; i < 10; i++) {
        printf("Enter number of columns for row %d: ", i + 1);
        scanf("%d", &n);

        cols[i] = n;
        arr[i] = malloc(n * sizeof(int));  

        if (arr[i] == NULL) {
            printf("Memory allocation failed\n");
            return 1;
        }

        for (j = 0; j < n; j++) {
            arr[i][j] = i + 1;
        }
    }

    printf("\n2D Array Output:\n");
    for (i = 0; i < 10; i++) {
        for (j = 0; j < cols[i]; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < 10; i++) {
        free(arr[i]);
    }

    return 0;
}
