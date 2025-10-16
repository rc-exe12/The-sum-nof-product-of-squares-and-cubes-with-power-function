#include<stdio.h>
#include<math.h>
int main(){
    int i=1,n,sum=0;
    printf("Enter a n value");
    scanf("%d",&n);
while(i<=n)
{
    
   sum=sum+power(i,2)*power(i,3);
i++;
}
printf("The sum %d of product of squares and cubes  is: %d",n,sum);
return 0;

}