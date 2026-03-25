#include<stdio.h>
#include<stdlib.h>

int main()
{
    int length = 0;
    int *Arr = NULL;

    printf("Enter the no of element: \n");
    scanf("%d", &length);

    //step 1 = Allocated the memory
    Arr = (int *) calloc(length , sizeof(int));     //malloc = void*
    if(Arr == NULL)     //both are same check if yes so true
    {
        printf("Unable to allocated memory\n");
    }
    else
    {
        printf("Memory gets successfully allocated\n");
        
    }
    //step 2 = use the memory


    //step 3 = Free the memoryS

    free(Arr);

    return 0;
}