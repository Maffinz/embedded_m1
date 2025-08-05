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
 * @file Stats Header File
 * @brief Definitions for Stats file provides basic statistical functions
 *
 * * Provides Median, Mean, MAX, MIN and sorts array
 *
 * @author William Hernandez
 * @date 08/05/25
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

/**
 * @brief Prints Statistics such as median, mean, max and min
 *
 * This functions will call all the statistics functions provided by this header file
 *
 * @param arr The unsigned char array
 *
 * @return N/A
 */
 void print_statistics(unsigned char arr[]);

 /**
 * @brief Prints each element in the array in linear time 
 *
 * Prints all the array
 *
 * @param arr Array to be printed
 *
 * @return N/A
 */
 void print_array(unsigned char arr[]);

 /**
 * @brief Finds the median in arr
 *
 * Finds the median in the provided array O(1)
 *
 * @param arr Array set to calculate median
 * @return Median value in the given Array 
 */
 unsigned char find_median(unsigned char arr[]);

 /**
 * @brief Finds the mean in arr
 *
 * Finds the mean in the given array O(n)
 *
 * @param arr Array set to calculate mean
 * @return Mean value in the given Array 
 */
 double find_mean(unsigned char arr[]);

 /**
 * @brief Finds the max value in arr
 *
 * Finds the maximum value in the given array O(n)
 *
 * @param arr Array set to calculate Maximum
 * @return Maximum value in the given Array 
 */
 unsigned char find_maximum(unsigned char arr[]);

 /**
 * @brief Finds the min value in arr
 *
 * Finds the minimum value in the given array O(n)
 *
 * @param arr Array set to calculate Minimum
 * @return Minimum value in the given Array 
 */
 unsigned char find_minimum(unsigned char arr[]);

 /**
 * @brief Sorts the array DESC order
 *
 * Sorts the array in descending order. Biggest to Smallest uses Merge Sort
 *
 * @param arr Array to be sorted
 * @return N/A
 */
 void sort_array(unsigned char arr[]);


 // Private Functions
 void merge(unsigned char arr[], int left, int mid, int right);
 void mergeSort(unsigned char[], int left, int right);


#endif /* __STATS_H__ */
