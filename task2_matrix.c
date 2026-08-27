#include <stdio.h>

#define MAX 10

void inputMatrix(int m[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &m[i][j]);
}

void displayMatrix(int m[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            printf("%d ", m[i][j]);
        printf("\n");
    }
}

void addMatrix(int a[MAX][MAX], int b[MAX][MAX], int result[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result[i][j] = a[i][j] + b[i][j];
}

void multiplyMatrix(int a[MAX][MAX], int b[MAX][MAX], int result[MAX][MAX], int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            result[i][j] = 0;
            for (int k = 0; k < c1; k++)
                result[i][j] += a[i][k] * b[k][j];
        }
    }
}

void transposeMatrix(int a[MAX][MAX], int result[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result[j][i] = a[i][j];
}

int main() {
    int a[MAX][MAX], b[MAX][MAX], result[MAX][MAX];
    int r1, c1, r2, c2, choice;

    printf("===== MATRIX OPERATIONS MENU =====\n");
    printf("1. Matrix Addition\n");
    printf("2. Matrix Multiplication\n");
    printf("3. Transpose of a Matrix\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter rows and columns (same for both matrices): ");
            scanf("%d %d", &r1, &c1);

            printf("Enter elements of Matrix A:\n");
            inputMatrix(a, r1, c1);
            printf("Enter elements of Matrix B:\n");
            inputMatrix(b, r1, c1);

            addMatrix(a, b, result, r1, c1);

            printf("\nResultant Matrix (A + B):\n");
            displayMatrix(result, r1, c1);
            break;

        case 2:
            printf("Enter rows and columns of Matrix A: ");
            scanf("%d %d", &r1, &c1);
            printf("Enter rows and columns of Matrix B: ");
            scanf("%d %d", &r2, &c2);

            if (c1 != r2) {
                printf("Error: Multiplication not possible (columns of A must equal rows of B).\n");
                break;
            }

            printf("Enter elements of Matrix A:\n");
            inputMatrix(a, r1, c1);
            printf("Enter elements of Matrix B:\n");
            inputMatrix(b, r2, c2);

            multiplyMatrix(a, b, result, r1, c1, c2);

            printf("\nResultant Matrix (A x B):\n");
            displayMatrix(result, r1, c2);
            break;

        case 3:
            printf("Enter rows and columns of the Matrix: ");
            scanf("%d %d", &r1, &c1);

            printf("Enter elements of the Matrix:\n");
            inputMatrix(a, r1, c1);

            transposeMatrix(a, result, r1, c1);

            printf("\nTranspose of the Matrix:\n");
            displayMatrix(result, c1, r1);
            break;

        default:
            printf("Error: Invalid choice.\n");
    }

    return 0;
}
