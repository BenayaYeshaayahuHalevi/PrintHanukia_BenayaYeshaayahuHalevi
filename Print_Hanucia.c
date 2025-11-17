/*------------------------------------------------------
* Filename: Print_Hanukia.c
* Description: A Program to print Hanukia lit on a specific day.
* Author: Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/

#include <stdio.h>

/* A function to print the flames of the Hanukia according the specific day.
Get the day, and print only the line of the flames.
return nothing. */
void print_flames(int day_number){
    if(day_number == 0){ printf("\n");  return; }
    printf(" #   ");
    print_flames(day_number - 1);
}

int main(){
    int day_number = 0;
    
    // Get the specific day from the user:
    printf("Enter day number: ");
    scanf("%d", &day_number);

    // Print the space before the Hanukia:
    printf("\n\n");

    // Print the flames according the specific day:
    print_flames(day_number);

    // Print the rest of the Hanukia:
    printf("###  ###  ###  ###  ###  ###  ###  ###\n");
    printf("###  ###  ###  ###  ###  ###  ###  ###\n");
    printf("###  ###  ###  ###  ###  ###  ###  ###\n");
    printf("###  ###  ###  ###  ###  ###  ###  ###\n");
    printf("######################################\n");
    printf("                 ::                   \n");
    printf("                 ::                   \n");
    printf("                 ::                   \n");
    printf("                 ::                   \n");
    printf("^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");

    return 0;
}