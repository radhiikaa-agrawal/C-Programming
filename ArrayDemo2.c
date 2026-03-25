#include<stdio.h>

int main()
{
    int Arr[4] = {10,20,30,40};

    int Brr[3];
    Brr[2] = 30;
    Brr[0] = 10;
    Brr[1] = 20;
   

    printf("%lu\n",Arr[0]);  //10
    printf("%lu\n",Arr[1]);   //20
   
    printf("%lu\n",Brr[0]);   //10
    printf("%lu\n",Brr[1]);   //20






    return 0;
}