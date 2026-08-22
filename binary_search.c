#include<stdio.h>
int main (){
    int key,low,high;
int arr[8]={23,35,46,47,57,58,68,69};
printf ("enter element search ");
scanf("%d",&key);
low =0;high = 8-1;

int mid = low+high/2;
if (mid ==key) {
    printf("your key is = %d",mid);

}else if (8<mid ){
    high=mid-1;
    mid =low + high /2;
    mid ==key;
    printf("your key is = %d",mid);


}else{
    low=mid+1;
}








    return 0;

}