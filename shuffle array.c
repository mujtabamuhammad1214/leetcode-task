#include<stdio.h>
void shuffle(int nums[],int n,int size){
	int result[size];
	int i,j=0;
	for(i=0;i<n;i++){
	result[j++]=nums[i];
	result[j++]=nums[i+n];
}
printf("Output:[");
for(i=0;i<size;i++){
	printf("%d",result[i]);
	if(i<size-1){
	printf(",");
	}
  }
	printf("]\n");
}
int main(){
	int nums[]={2,5,1,3,4,7};
	int n=3;
	int size=sizeof(nums)/sizeof(nums[0]);
    printf("INPUT:{2,5,1,3,4,7},n=3\n");
    shuffle(nums,n,size);
    return 0;

	}