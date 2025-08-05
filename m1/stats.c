/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *****************************************************************************/
/**
 * @file <Add File Name> 
 * @brief <Add Brief Description Here >
 *
 * <Add Extended Description Here>
 *
 * @author <Add FirsName LastName>
 * @date <Add date >
 *
 */



#include <stdio.h>
#include "stats.h"

/* Size of the Data Set */
#define SIZE (40)

void main() {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  /* Other Variable Declarations Go Here */
  /* Statistics and Printing Functions Go Here */
  
  return;
}

/* Add other Implementation File Code Here */
void print_statistics(unsigned char arr[]) {
  // printf("Median: %d\n", find_median(arr));
  // printf("Mean: %f\n", find_mean(arr));
  // printf("Maximum: %d\n", find_maxiumum(arr));
  // printf("Minimum: %d\n", find_minimum(arr));
  return;
}

void print_array(unsigned char arr[]) {
  for(unsigned char index = 0; index < SIZE; ) {
    printf("%u\n", arr[index++]);
  }
}

unsigned char find_median(unsigned char arr[]) {
  unsigned char median = arr[SIZE / 2];
  return median;
}

double find_mean(unsigned char arr[]) {
  unsigned short mean = 0;
  
  for (char index = 0; index < SIZE;) {
    mean += arr[index++];
  }

  printf("SUM: %d\n", mean);

  return (double)mean / SIZE;
}

unsigned char find_maximum(unsigned char arr[]) {
  unsigned char max = arr[0];

  for(unsigned char index = 1; index < SIZE;) {
    if (arr[index] > max) {
      max = arr[index];
    }

    index++;
  }

  return max;
}

unsigned char find_minimum(unsigned char arr[]) {
  unsigned char min = arr[0];
  for(unsigned char index = 1; index < SIZE; ) {
    if (arr[index] < min) {
      min = arr[index];
    }

    index++;
  }
  return min;
}

void sort_array(unsigned char arr[]) {
  mergeSort(arr, 0, SIZE - 1);
}

void mergeSort(unsigned char arr[], int left, int right) {
  if (left < right) {
    int mid = left + (right - left) / 2;

    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);

    merge(arr, left, mid, right);
  }
}

void merge(unsigned char arr[], int left, int mid, int right) {
    int i, j, k;
    int n1 = mid - left + 1;
    int n2 = right - mid;

    // Create temporary arrays
    int leftArr[n1], rightArr[n2];

    // Copy data to temporary arrays
    for (i = 0; i < n1; i++)
        leftArr[i] = arr[left + i];
    for (j = 0; j < n2; j++)
        rightArr[j] = arr[mid + 1 + j];

    // Merge the temporary arrays back into arr[left..right]
    i = 0;
    j = 0;
    k = left;
    while (i < n1 && j < n2) {
        if (leftArr[i] >= rightArr[j]) {
            arr[k] = leftArr[i];
            i++;
        }
        else {
            arr[k] = rightArr[j];
            j++;
        }
        k++;
    }

    // Copy the remaining elements of leftArr[], if any
    while (i < n1) {
        arr[k] = leftArr[i];
        i++;
        k++;
    }

    // Copy the remaining elements of rightArr[], if any
    while (j < n2) {
        arr[k] = rightArr[j];
        j++;
        k++;
    }
}