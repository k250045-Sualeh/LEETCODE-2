#include<stdio.h>
void moveZeroes(int *nums,int numSize){
    int temp=0;
    for(int i=0;i<numSize;i++){
        if(nums[i]!=0){
            nums[temp++]=nums[i];
        }
    }
    while (temp<numSize){
        nums[temp++]=0;
    }
}
int main(){
    int nums[] = {0, 1, 0, 3, 12};
    int size = sizeof(nums) / sizeof(nums[0]);
    
    moveZeroes(nums, size);
    
    // Print result
    for (int i = 0; i < size; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");
    
    return 0;
}