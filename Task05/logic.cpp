// Последний локальный минимум
// [The last local minimum]
// 
// Дана математическая прямоугольная матрица размером N на M.
// Необходимо разработать эффективную функцию (или программу), которая 
// находит и возвращает местоположение последнего локального минимума. 

#include "logic.h"

void get_last_local_minimum(int** matrix, int n, int m, int* ii, int* jj) {

    if (matrix == nullptr || n <= 0 || m <= 0 || ii == nullptr || jj == nullptr)
    { 
        return; 
    }

    *ii = -1;
    *jj = -1;

    for (int i = 0; i < n; i++) {
        int* current_row = *(matrix + i);
        if (current_row == nullptr) continue;

        for (int j = 0; j < m; j++) {
            int current_value = *(current_row + j);
            bool is_local_min = true;

            for (int di = -1; di <= 1; di++) {
                for (int dj = -1; dj <= 1; dj++) {
                    if (di == 0 && dj == 0) continue;

                    int ni = i + di;
                    int nj = j + dj;

                    if (ni >= 0 && ni < n && nj >= 0 && nj < m) {
                        int* neighbor_row = *(matrix + ni);
                        if (neighbor_row != nullptr) {
                            if (*(neighbor_row + nj) <= current_value) {
                                is_local_min = false;
                                break;
                            }
                        }
                    }
                }
                if (!is_local_min) break;
            }

            if (is_local_min) {
                *ii = i;
                *jj = j;
            }
        }
    }
}