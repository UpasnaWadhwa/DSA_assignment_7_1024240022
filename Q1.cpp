#include<iostream>
using namespace std;
void selectionSort(int arr[],int n) 
{
    for(int i=0;i<n-1;i++) {
        int minIndex=i;
        for(int j=i+1;j<n;j++) 
        {
            if(arr[j]<arr[minIndex])
                minIndex=j;
        }
        swap(arr[minIndex],arr[i]);
    }
}
void insertionSort(int arr[],int n) 
{
    for(int i=1;i<n;i++) {
        int key=arr[i];
        int j=i-1;
        while(j>=0&&arr[j]>key) {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
}
void bubbleSort(int arr[],int n) 
{
    for(int i=0;i<n-1;i++) {
        for(int j=0;j<n-i-1;j++) {
            if(arr[j]>arr[j+1])
                swap(arr[j],arr[j+1]);
        }
    }
}
void merge(int arr[],int left,int mid,int right) 
{
    int n1=mid-left+1;
    int n2=right-mid;
    int *L=new int[n1];
    int *R=new int[n2];
    for(int i=0;i<n1;i++) L[i]=arr[left+i];
    for(int j=0;j<n2;j++) R[j]=arr[mid+1+j];
    int i=0,j=0,k=left;
    while(i<n1 && j<n2)
        arr[k++]=(L[i]<=R[j])?L[i++]:R[j++];
    while(i < n1) arr[k++]=L[i++];
    while(j < n2) arr[k++]=R[j++];   
    delete[] L;
    delete[] R;
}
void mergeSort(int arr[],int left,int right) 
{
    if(left<right) 
    {
        int mid=left+(right-left)/2;
        mergeSort(arr,left,mid);
        mergeSort(arr,mid+1,right);
        merge(arr,left,mid,right);
    }
}
int partitionFunc(int arr[],int low,int high) 
{
    int pivot=arr[high];
    int i=low-1;
    for(int j=low;j<=high-1;j++) 
    {
        if(arr[j]<pivot) 
        {
            i++;
            swap(arr[i],arr[j]);
        }
    }
    swap(arr[i+1],arr[high]);
    return i+1;
}
void quickSort(int arr[],int low,int high) 
{
    if(low<high) 
    {
        int p=partitionFunc(arr,low,high);
        quickSort(arr,low,p-1);
        quickSort(arr,p+1,high);
    }
}
void printArray(int arr[],int n) 
{
    for(int i=0;i<n;i++)
        cout<<arr[i]<<" ";
    cout<<endl;
}
int main() 
{
    int arr[]={64,25,12,22,11};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"Original array: ";
    printArray(arr,n);
    // Try any sorting algorithm
    selectionSort(arr,n);
    // insertionSort(arr, n);
    // bubbleSort(arr, n);
    // mergeSort(arr, 0, n-1);
    // quickSort(arr, 0, n-1);
    cout<<"Sorted array: ";
    printArray(arr,n);
    return 0;
}
