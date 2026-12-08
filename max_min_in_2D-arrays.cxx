#include<stdio.h>
int main()
{ int arr[4][4]; 
for(int i=0; i<4; i++){
{ for(int j=0; j<4; j++) 
scanf("%d",&arr[i][j]); }}
int max = arr[0][0];
int min = arr[0][0]; 
for(int i=0; i<4; i++)
{ for(int j=0; j<4; j++)
{ if(arr[i][j] > max) 
max = arr[i][j]; 
if(arr[i][j] < min)
min = arr[i][j]; }}
printf("The maximum elemnt is %d\nThe minimum elemnt is %d",max,min); 
return 0; }

