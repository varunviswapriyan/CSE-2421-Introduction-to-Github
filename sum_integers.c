#include <stdio.h>
int main (void) {

/* Defining an array of numbers*/
int numbers[] = {1,2,3,4};
/*Defining the loop counter variable*/
int i;
/*Initializng the sum variable to 0*/
int sum = 0;

/*Iterating through all the elements of the numbers array*/
for (i = 0; i<4; i++) {
    /*Adding each integer in numbers to sum*/
    sum += numbers[i];
}
/*Printing the sum of the numbers in the array*/
printf("The sum of the numbers in the array is %i \n", sum);
return (0);

}




