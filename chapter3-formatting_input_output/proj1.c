/*
Write a program that accepts a date from the user in the form mm / dd / yyyy and then
displays it in the form yyyymmdd:
*/

#include <stdio.h>

//functions
int main(void) {
    //statements
    int month, day, year;

    printf("Enter a date (mm/dd/yyyy): ");
    scanf("%d/%d/%d%", &month, &day, &year);

    printf("You entered the date %d%d%d\n", year, month, day);


    return 0;
}