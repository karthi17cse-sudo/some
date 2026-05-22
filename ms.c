#include<stdio.h> 
#include<time.h> 
#include<stdlib.h> 
#define MAX 100000 
 
double tc; 
time_t start,end; 
void merge(int arr[],int low,int mid,int high); 
void mergeSort(int arr[],int low,int high); 
int main() 
{ 
 int a[MAX],i,n; 
 printf("Enter the total number of elements: "); 
  scanf("%d",&n); 
 printf("\nEnter the elements to be sorted: \n"); 
 for(i=0;i<n;i++) 
 { 
   //scanf("%d",&a[i]); 
   a[i]=rand()%1000; 
   printf("%d ",a[i]); 
  } 
  start=clock(); 
  mergeSort(a,0,n-1); 
 end=clock(); 
  printf("\nAfter sorting using merge sort elements are: \n"); 
  for(i=0;i<n;i++) 
 { 
   printf("%d ",a[i]); 
  } 
  tc=(difftime(end,start)/CLOCKS_PER_SEC); 
  printf("\ntime efficiency is %lf",tc); 
  return 0; 
} 
void mergeSort(int arr[],int low,int high) 
{ 
 int mid; 
 if(low<high) 
 { 
   mid=(low+high)/2; 
   mergeSort(arr,low,mid); 
   mergeSort(arr,mid+1,high); 
   merge(arr,low,mid,high); 
  } 
} 
void merge(int arr[],int low,int mid,int high) 
{ 
 int i,m,k,l,temp[MAX]; 
 l=low;i=low; 
 m=mid+1; 
 while((l<=mid)&&(m<=high)) 
  { 
   if(arr[l]<=arr[m]) 
  { 
    temp[i]=arr[l]; 
   l++; 
  } 
   else 
  { 
    temp[i]=arr[m]; 
    m++; 
  } 
    i++; 
  } 
  if(l>mid) 
 { 
  for(k=m;k<=high;k++) 
  { 
    temp[i]=arr[k]; 
    i++; 
   } 
   } 
  else 
  { 
   for(k=l;k<=mid;k++) 
  { 
    temp[i]=arr[k]; 
    i++; 
   } 
   } 
 for(k=low;k<=high;k++) 
 { 
  arr[k]=temp[k]; 
 } 
}   

