#include<stdio.h>
#include<string.h>

int main()
{
    int n, i;
    char copy[100];
    


    char arr[100];   
    printf("enter name:");

    scanf("%s", arr);
    strcpy(copy, arr);
    n = strlen(arr);    

    
    
    for (i = 0;i < n;i++){
        arr[i] = copy[n-i-1];
    }

    printf("the reversed name is:");
    
    for (i = 0;i < n;i++){
        printf("%c",arr[i]);
    }

    
   
    return 0;

}