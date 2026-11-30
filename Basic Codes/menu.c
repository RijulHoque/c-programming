#include <stdio.h>

int main(){
    
    int x ;
    int n;
    printf("enter the value ");
   scanf("%d" , &x);
    printf("enter 1 for square \n");
    printf("enter 2 for even odd \n");
    printf("enter 3 for exit  \n ");
    scanf("%d" , &n);
    
        
    switch (n)
    {
    case 1 :
        printf("the sum is %d\n" , x * x );
        break;
    case 2 :
        if (x % 2==0)
        {
           printf("even\n");
        }
        else{
            printf("odd\n");
        }
        
        break;
    case 3 :
        printf("Thanks you\n");
        break;
    
    default:
        printf("invalid\n");
        break;
    }


    return 0;
}