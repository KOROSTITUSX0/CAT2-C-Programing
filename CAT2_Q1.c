/*
NAME : KOROS TITUS KIPRONO
REG NO : PA106/G/28710/25
DESCRIPTION :A program to print elements of 2D arrays of scores

*/

#include <stdio.h>//preprocessor directive

//main function 
int main() {
/*Define an Array?
An array is a collection of elements 
of the same data type, stored in contiguous memory 
locations, and accessed using a common name and an index.
*/
	
	//array and variable declaration
    int scores[4][2] = {
        {65, 92},
        {84, 72},
        {35, 70},
        {59, 67}
    };

    int i, j;
	
	//prints elements
    printf("Elements of the scores array:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d ", scores[i][j]);
        }
        printf("\n");
    }

    return 0;//execution successful
}