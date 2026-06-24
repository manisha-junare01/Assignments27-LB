/*
Accept Noumber of rows and column from user and display below pattern.
input iRow = 5,  iCol = 5.

Enter Number of Rows : 5
Enter Number of Col : 5
$  *  *  *  *  
#  $  *  *  *  
#  #  $  *  *  
#  #  #  $  *  
#  #  #  #  $    
*/

#include<stdio.h>

void Display(int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i == j)
            {
                printf("$  ");
            }
            else if(i <= j)
            {
                printf("*  ");
            }
            else
            {
                printf("#  ");
            }
        }
        printf("\n");
    }
}

int main()
{
    int iValue1 = 0;
    int iValue2 = 0;
    
    printf("Enter Number of Rows : ");
    scanf("%d",&iValue1);

    printf("Enter Number of Col : ");
    scanf("%d",&iValue2);

    Display(iValue1, iValue2);
}
