/*
Accept Noumber of rows and column from user and display below pattern.
input iRow = 4  iCol = 3

Enter no of rows : 4
Enter No of Columns : 4
*  
*  *  
*  *  *  
*  *  *  *  
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("*  ");
        }
        printf("\n");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter no of rows : ");
    scanf("%d",&iValue1);

    printf("Enter No of Columns : ");
    scanf("%d",&iValue2);

    Pattern(iValue1, iValue2);

    return 0;
}