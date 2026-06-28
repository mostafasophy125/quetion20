/*
Write a C program to input marks and display Pass or Fail using the ternary operator
 */

#include <stdio.h>
#include <stdlib.h>

void main()
{
    int marks;
    printf("enter your marks:");
    scanf("%d",&marks);
    (marks>=50)? printf("Pass"):printf("Fail");

}
