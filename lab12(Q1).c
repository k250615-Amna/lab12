#include <stdio.h>
#include <stdlib.h>

int main(){
	int n,i;
	printf("How many elements do you want to store?: ");
	scanf("%d", &n);  //taking input from the user (will decide the number of bytes allocated
	
	int *num;
	num = malloc(n*sizeof(int));
	if(num!=NULL){
		printf("Memory allocation was succesfull\n");  //if no memory allocated it will exit
	}else{
		return 0;
	}
	
	for(i=0;i<n;i++){
		printf("Enter number %d: ",i+1);
		scanf("%d", &num[i]);  //user input for each number
	}
	for(i=0;i<n;i++){
		printf("Number %d is = %d\n", i+1,num[i]); //printing the array
	}
	
	free(num);
	printf("Memory freed successfully");  //memory is freed saving from future memory leaks
}
