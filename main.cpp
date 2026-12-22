#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "methods.h"

int main() {
    int n;
    printf("Введите n: ");

    if (scanf("%d", &n) == 1)
    {
        clock_t start_kostyuk = clock();
        Queen(n, 0);
        clock_t end_kostyuk = clock();
        double time_kostyuk = (double)(end_kostyuk - start_kostyuk) / CLOCKS_PER_SEC;
        printf("Время выполнения: %.6f с\n", time_kostyuk);

        clock_t start_matrix = clock();
        QueenMatrix(n, 0);
        clock_t end_matrix = clock();
        double time_matrix = (double)(end_matrix - start_matrix) / CLOCKS_PER_SEC;
        printf("Время выполнения: %.6f с\n", time_matrix);
    }
    return 0;
}

/*
Итоги тестирования: для маленьких n различия в скорости практически незаметны.
n = 4:
  Костюк: 0.000068 с
  Матрица: 0.000015 с
n = 5:
  Костюк: 0.000020 с
  Матрица: 0.000016 с
n = 6:
  Костюк: 0.000091 с
  Матрица: 0.000121 с
n = 15:
  Костюк: 8.325037 с
  Матрица: 399.150461 с

Вывод: для больших n алгоритм Костюка работает гораздо эффективнее.
*/
