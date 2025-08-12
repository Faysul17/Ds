#include<stdio.h>
void insert(int arr[],int *n,int pos,int val){
    for(int i=*n;i<pos;i--){
        
        arr[i]=arr[i-1];                        //to shift the array in right.
        }
        arr[pos]=val;

        (*n)++;
    
}
int main(){
    int arr[6]={30,28,31,27,32};
    int n=5;
    int pos=2;
    int val=29;

    insert(arr,&n,pos,val);

    for(int i=0;i<n;i++){
        printf("%d\n",arr[i]);
    }


    return 0;
}
