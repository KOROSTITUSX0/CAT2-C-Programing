/*
NAME : KOROS TITUS KIPRONO
REG NO : PA106/G/28710/25
DESCRIPTION :A program to prompt the user to enter the hours worked in a week,houlry wage so 
that it computes the gross pay, taxes and net pay.

*/

#include <stdio.h>//preprocessor directive

//main function
int main() {
	
	//variable declaration
    float hours, wage, gross_pay, tax, net_pay;
    
    //prompts the user to input values
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);
    printf("Enter hourly wage: ");
    scanf("%f", &wage);
    
    if (hours > 40) {
        gross_pay = (40 * wage) + ((hours - 40) * wage * 1.5);
    } else {
        gross_pay = hours * wage;
    }
    
    if (gross_pay <= 600) {
        tax = gross_pay * 0.15;
    } else {
        tax = (600 * 0.15) + ((gross_pay - 600) * 0.20);
    }
    
    net_pay = gross_pay - tax;
    
    //prints to the screen the output
    printf("\nYour Gross pay is $%.2f\n", gross_pay);
    printf("Your Taxes is $%.2f\n", tax);
    printf("Your Net pay is $%.2f\n", net_pay);
    
    return 0;//Execution successful
}