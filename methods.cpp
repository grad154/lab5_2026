#include <stdio.h>
#include <stdlib.h>

void Queen(int n, int row)
{
    static int* col_free = NULL;
    static int* queens = NULL;
    static int* diag1 = NULL;
    static int* diag2 = NULL;
    static int solutions = 0;

    int col, k;

    if (row == 0) {
        col_free = (int*) calloc(n, sizeof(int));
        queens = (int*) calloc(n, sizeof(int));
        diag1 = (int*) calloc(n * 2, sizeof(int));
        diag2 = (int*) calloc(n * 2, sizeof(int));
    }

    for (col = 0; col < n; col++)
    {
        if (col_free[col] == 0 &&
            diag1[row - col + n] == 0 &&
            diag2[row + col] == 0)
        {
            col_free[col] = 1;
            diag1[row - col + n] = 1;
            diag2[row + col] = 1;
            queens[row] = col;

            if (row == n - 1)
            {
                solutions++;
                for (k = 0; k < n; k++)
                    printf("%d", queens[k]);
                printf("\n");
            }
            else
            {
                Queen(n, row + 1);
            }

            col_free[col] = 0;
            diag1[row - col + n] = 0;
            diag2[row + col] = 0;
        }
    }

    if (row == 0)
    {
        printf("Количество решений: %d\n", solutions);
        free(col_free);
        free(queens);
        free(diag1);
        free(diag2);

        col_free = NULL;
        queens = NULL;
        diag1 = NULL;
        diag2 = NULL;
        solutions = 0;
    }
}

void QueenMatrix(int n, int row)
{
    int col, i, j, ok;
    static int** board = NULL;
    static int solutions = 0;

    if (row == 0)
    {
        board = (int**) malloc(n * sizeof(int*));
        for (i = 0; i < n; i++)
            board[i] = (int*) calloc(n, sizeof(int));
    }

    for (col = 0; col < n; col++)
    {
        ok = 1;
        for (i = 0; i < row; i++) {
            if (board[i][col] == 1) {
                ok = 0;
                break;
            }
        }
        for (i = 0; i < row; i++) {
            for (j = 0; j < n; j++) {
                if (board[i][j] == 1 && abs(row - i) == abs(col - j)) {
                    ok = 0;
                    break;
                }
            }
        }

        if (ok == 1)
        {
            board[row][col] = 1;

            if (row == n - 1)
            {
                solutions++;
                for (i = 0; i < n; i++) {
                    for (j = 0; j < n; j++)
                        printf("%d", board[i][j]);
                    printf("\n");
                }
                printf("\n");
            }
            else
            {
                QueenMatrix(n, row + 1);
            }

            board[row][col] = 0;
        }
    }

    if (row == 0)
    {
        printf("Количество решений: %d\n", solutions);
        for (i = 0; i < n; i++)
            free(board[i]);
        free(board);
        board = NULL;
        solutions = 0;
    }
}
