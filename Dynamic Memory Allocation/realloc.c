#include <stdio.h>
#include<stdlib.h>

int main(){
    int*ptr;
    int n;
    printf("Enter size of array : \n");
    scanf("%d",&n);
    ptr = (int*) calloc(n,sizeof(int));
    for(int i =0;i<n;i++){
        printf("Enter value %d of the array :\n",i+1);
        scanf("%d",&ptr[i]);
    }
    for(int i =0;i<n;i++){
        printf("The value %d of the array is %d\n",i+1,ptr[i]);
    }
    //realloc
    printf("Enter size of array : \n");
    scanf("%d",&n);
    ptr = (int*) realloc(ptr,n*sizeof(int));
    for(int i =0;i<n;i++){
        printf("Enter value %d of the array :\n",i+1);
        scanf("%d",&ptr[i]);
    }
    for(int i =0;i<n;i++){
        printf("The value %d of the array is %d\n",i+1,ptr[i]);
    }    
    return 0;

    free(ptr);
}