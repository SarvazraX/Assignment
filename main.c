//NAME - RAJ SINGH
//ROLL NO. 74
//UNIVERSITY ROLL NO. - 12515001266
//SECTION - AE
//SUBJECT - PROGRAMMING 
//COURSE - B.TECH CS-CORE
// ASSIGNMENT - 1
//SESSION - 2025-26

#include <stdio.h>
#include "mylib.h"
#include"arraylib.h"


int main() {
    int choice, number;

    do {
        printf("\n========= MENU =========\n");
        printf("1. Check Armstrong Number\n");
        printf("2. Check Adam Number\n");
        printf("3. Check Prime Palindrome Number\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 4) {
            printf("program exit ho gya ... Thank you!\n");
            break;
        }

        printf("Enter a number: ");
        scanf("%d", &number);

        switch (choice) {
            case 1:
                if (isArmstrong(number))
                    printf("%d is an Armstrong number.\n", number);
                else
                    printf("%d is not an Armstrong number.\n", number);
                break;

            case 2:
                if (isAdam(number))
                    printf("%d is an Adam number.\n", number);
                else
                    printf("%d is not an Adam number.\n", number);
                break;

            case 3:
                if (isPrimePalindrome(number))
                    printf("%d is a Prime Palindrome number.\n", number);
                else
                    printf("%d is not a Prime Palindrome number.\n", number);
                break;

            default:
                printf("Invalid Input! Please choose between 1 to 4.\n");
        }

    } while (choice != 4);


	 // Test Array Functions
    int arr[] = {34, 12, 5, 67, 23};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Array elements: ");
    displayArray(arr, size);
    
    printf("Maximum element index: %d\n", findMaxIndex(arr, size));
    
    printf("Minimum element index: %d\n", findMinIndex(arr, size));
    
    printf("Average of array elements: %.2f\n", findAverage(arr, size));
    
    reverseArray(arr, size);
    printf("Array elements after reversal: ");
    
    displayArray(arr, size);
    sortArray(arr, size);
    printf("Array elements after sorting: ");
    displayArray(arr, size);
    
    printf("Element 67 found at index: %d\n", linearSearch(arr, size, 67));
    
    return 0;
   
}
