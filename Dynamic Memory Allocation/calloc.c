#include <stdio.h>
#include<stdlib.h>

int main(){
    int*ptr;
    int n;
    printf("Enter size of array : \n");
    scanf("%d",&n);
    ptr = (int*) calloc(n,sizeof(int));
    for(int i =0;i<n;i++){
        printf("Enter value %d of the array :\n",i);
        scanf("%d",&ptr[i]);
    }
    for(int i =0;i<n;i++){
        printf("The value %d of the array is %d\n",i,ptr[i]);
    }    
    return 0;
}