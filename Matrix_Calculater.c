#include <stdio.h>

void matrix_input(int a[100][100], int b[100][100], int r, int cl) {
    int i, j;
    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < cl; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < cl; j++) {
            scanf("%d", &b[i][j]);
        }
    }
}

void matrix_add(int a[100][100], int b[100][100], int c[100][100], int r, int cl) {
    int i, j;
    for (i = 0; i < r; i++) {
        for (j = 0; j < cl; j++) {
            c[i][j] = a[i][j] + b[i][j];
        }
    }
}
void matrix_sub(int a[100][100], int b[100][100], int c[100][100], int r, int cl){
    int i, j;
    for (i = 0; i < r; i++) {
        for (j = 0; j < cl; j++) {
            c[i][j] = a[i][j] - b[i][j];
        }
    }   
}

void matrix_mul(int a[100][100], int b[100][100], int c[100][100], int r, int cl) {
    int i, j, k;
    for (i = 0; i < r; i++) {
        for (j = 0; j < cl; j++) {
            c[i][j] = 0;
            for (k = 0; k < cl; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

void matrix_transpose(int a[100][100], int re[100][100], int r, int cl) {
    int i, j;
    for (i = 0; i < r; i++) {
        for (j = 0; j < cl; j++) {
            re[j][i] = a[i][j];
        }
    }
}

void squ_matrix(int a[100][100], int re[100][100], int r, int cl)
{
    int i,j,k;
    for(i=0;i<r;i++){
        for(j=0;j<cl;j++){
            re[i][j] = 0;
            for(k=0;k<cl;k++){
                re[i][j] += a[i][k] * a[k][j];
            }
                
        }
    }
}
void cube_matrix(int a[100][100],int b[100][100], int re[100][100], int r, int cl){
    int i,j,k;
    for(i=0;i<r;i++){
        for(j=0;j<cl;j++){  
            b[i][j] = 0;
            for(k=0;k<cl;k++){
                b[i][j] += a[i][k] * a[k][j];
            }
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<cl;j++){  
            re[i][j] = 0;
            for(k=0;k<cl;k++){
                re[i][j] += a[i][k] * b[k][j];
            }
        }
    }

}
void print_matrix(int m[100][100], int r, int cl) {
    int i, j;
    for (i = 0; i < r; i++) {
        printf("|");
        for (j = 0; j < cl; j++) {
            printf("%d ", m[i][j]);
        }
        printf("|\n");
    }
}

int main() {
    int a[100][100], b[100][100], c[100][100], re[100][100];
    int r, cl, op;

    printf("Choose operation:\n1. Addition\n2.Subtraction\n3. Multiplication\n4. Transpose (of first matrix)\n5.Square\n6.cube\n");
    printf("\nEnter your choice:");
    scanf("%d", &op);
    printf("\n");
    printf("\nEnter number of rows and columns:\n");
    scanf("%d %d", &r, &cl);
    printf("\n");
    if (op == 1 || op == 2) {
        matrix_input(a, b, r, cl);
    } else {
        printf("Enter elements of first matrix:\n");
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < cl; j++) {
                scanf("%d", &a[i][j]);
            }
        }
    }

    switch (op) {
        case 1:
            matrix_add(a, b, c, r, cl);
            printf("Resultant matrix after addition:\n");
            print_matrix(c, r, cl);
            break;
        case 2:
            matrix_sub(a,b,c,r,cl);
            printf("Resultant matrix after subtraction:");
            print_matrix(c,r,cl);
            break;
        case 3:
            matrix_mul(a, b, c, r, cl);
            printf("Resultant matrix after multiplication:\n");
            print_matrix(c, r, cl);
            break;
        case 4:
            matrix_transpose(a, re, r, cl);
            printf("Transpose of first matrix:\n");
            print_matrix(re, cl, r);
            break;
        case 5:
            squ_matrix(a,re,r,cl);
            printf("\nSquare of matrix:\n");
            print_matrix(re,r,cl);
            break;
        case 6:
            cube_matrix(a,b,re,r,cl);
            printf("\nCube of matrix:\n");
            print_matrix(re,r,cl);
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
