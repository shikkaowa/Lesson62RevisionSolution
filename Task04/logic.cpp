// Сумма элементов столбцов с экстремальными элементами
// [The Sum of elements of columns with extreme elements]
// 
// Дана математическая прямоугольная матрица размером N на M.
// Необходимо разработать функцию (или программу), которая 
// высчитывает сумму элементов в тех столбцах заданной матрицы,
// которые содержат хотя бы один экстремальный элемент.

#include "logic.h"

int sum_elements_of_columns_with_extreme_value(int** matrix, int n, int m) {
	if (matrix == nullptr || n <= 0 || m <= 0) {
		return 0;
	}


    int min_val = **matrix; int max_val = **matrix;



    for (int i = 0; i < n; i++) {
        int* row_ptr = *(matrix + i);
        if (row_ptr == nullptr) continue;
        for (int j = 0; j < m; j++) {
            int current = *(row_ptr + j);
            if (current < min_val) min_val = current;
            if (current > max_val) max_val = current;
        }
    }
    int total_sum = 0;
    for (int j = 0; j < m; j++) {
        bool has_extreme = false;
        int column_sum = 0;
        for (int i = 0; i < n; i++) {
            int* row_ptr = *(matrix + i);
            if (row_ptr == nullptr) continue;

            int current = *(row_ptr + j);
            column_sum += current;

            if (current == min_val || current == max_val) {
                has_extreme = true;
            }
        }
        if (has_extreme) {
            total_sum += column_sum;
        }
    }



    return total_sum;



}