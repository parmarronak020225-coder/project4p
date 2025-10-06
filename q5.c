#include <stdio.h>

int main() 
{
    int row=5;
    for (int i = 1;i<= row ; i++) 
    {
        for (int j = i; j <= row - i; j++)
         {
            printf(" ");
         }
        
        for (int  l= 6 - i; l <=5 ; l++)
        {
           printf("%d",l);

            for(int m= 4;m=6-i;m--)
        {
            printf("%d",m);
        }
        }
       
        printf("\n");
    }
    return 0;
}
