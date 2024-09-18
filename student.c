#include "student.h"
#include <stdio.h>


void swap(int *a, int *b) {
  int temp = *a; // Saves the value at pointer
  *a = *b; // Overrides value at pointer a with value at pointer b
  *b = temp; // Overrides value at pointer b with saved value at pointer a
  
}

void modifyarray(int array[], int length) {
  for (int i = 0; i < length; i++) { // Iterates through array
    if (array[i] < 0) { // If int is negative, multiply by -1, else leave as is
      array[i] = array[i] * -1;
    }
  }
  
}

int nthtrifibonacci(int n) {
  if (n < 2) { // T(0) and T(1) whose result is just their n value
    return n;

  } else if (n == 2) { // T(2) whose result is just the result of the previous 2 n in sequence
    return nthtrifibonacci(n - 1) + nthtrifibonacci(n - 2);

  } else { // All other cases where the result is the previous 3 n in sequence
    return nthtrifibonacci(n - 1) + nthtrifibonacci(n - 2) + nthtrifibonacci(n - 3);
  }
}

double mean(int array[], int length) {
  int sum = 0; // Variable that holds sum

  for (int i = 0; i < length; i++) { // Sums all elements in array
    sum = sum + array[i];
  }
  
  return sum / length; // Divides by total elements to calculate mean
}

void insertionsort(int array[],int length) {
  int pointer;
  int reference;
  
  for (int i = 1; i < length; i++) { // Iterates through array
    reference = array[i]; // Reference is set to value of currently element at index i
    pointer = i - 1; // Pointer points to previous element

    while ((pointer >= 0) && (array[pointer] > reference)) { // While the reference is less than the value of the previous element, swap them
      array[pointer + 1] = array[pointer];
      array[pointer] = reference;
      pointer--;
    }
  }
}

int reverseinteger(int n) {
  int reversed = 0; // initialize to store reversed integer
  
  while (n != 0) {
    reversed = (reversed * 10) + (n % 10); // shifts the digits in int left and adds the next integer from n
    n = (n - (n % 10)) / 10; // removes the rightmost digit of n and shifts digits right
  }
  
  return reversed;
}

int palindrome(char str[], int length) {
  int pointer1 = 0; // Pointer at start of string
  int pointer2 = length - 1; // Pointer at end of string

  while (pointer1 <= pointer2) {
    if (str[pointer1] != str[pointer2]) { // Checks if corresponding indices at each end are equal, returning 0 if they are not
      return 0;
    }

    pointer1++;
    pointer2--;
  }


  return 1; // Returns 1 if string is palindrome
}