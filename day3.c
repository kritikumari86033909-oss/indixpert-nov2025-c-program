#include<stdio.h>

int multiply()
{
int first_number=10;
int second_number=20;
printf("%d",first_number*second_number);


}
int divide()
{
int first_number=40;
int second_number=20;
printf("%d",first_number/second_number);

}


int main()
{
int num;
printf("\n1. multipilication");
printf("\n2. division");
printf("\nplease select any option:");
scanf("%d",&num);

if(num==1)
{
    multiply();
}
else if(num==2)
{
    divide();
}



    return 0;
}