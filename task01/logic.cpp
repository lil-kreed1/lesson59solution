#include "logic.h"

int count_local_min(int* array, int size) {

}

int* get_all_local_min(int* array, int size) {
	int count = count_local_min(array, size);
	int* minimums = new int[count];

	int index = 0;

	if (*array < *(array + 1)) {
		minimums[index++] = *array;
	}

	for (int i = 1; i < size - 1; i++)
	{
		minimums[index++] = *(array + i);
	}

	if (*(array + size - 1) < *(array + size - 2)) {
		minimums[index++] = *(array + size - 1);
	}

	return minimums;
}

int sum_local_min(int* array, int size) {
	int sum = 0;

	for (int i = 0; i < size; i++)
	{
			sum += * (array + i);
	}

	

	return sum;
}