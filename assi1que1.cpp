#include <iostream> 
using namespace std; 
 
int linearSearch(int a[], int n, int num) { 
    for (int i = 0; i < n; i++) { 
        if (a[i] == num) 
            return i; 
    } 
    return -1; 
} 
 
void insert(int a[], int &n, int num, int pos)   
{ 
    for (int i = n - 1; i >= pos; i--) { 
        a[i + 1] = a[i]; 
    } 
    a[pos] = num; 
    n++; 
} 
 
 int deleteElement(int a[],int &n, int pos) 
 { int temp = a[pos]; 
 for(int i = pos; i <= n-2; i++) 
 a[i] = a[i+1]; 
 n--; 
 return temp; 
 } 
int main() { 
    int arr[100], n = 0;   
    
    // create  
    cout << "Enter number of elements: "; 
    cin >> n; 
    cout << "Enter " << n << " elements: "; 
    for (int i = 0; i < n; i++)  
        cin >> arr[i]; 
    cout << "Array created"; 
    cout << endl; 
     
    // display  
    cout << "Array elements are: "; 
    for (int i = 0; i < n; i++) { 
        cout << arr[i] << " "; 
    } 
    cout << endl; 
 
    // linear search 
    int num; 
    cout << "Enter element to search: "; 
    cin >> num; 
    int res = linearSearch(arr, n, num); 
 
    if (res == -1) 
        cout << "Element not found"; 
    else 
        cout << "Element found  " << res + 1 << endl; 
 
    // insertion 
    int newNum, pos; 
    cout << "Enter element to insert: "; 
    cin >> newNum; 
    cout << "Enter position: "; 
    cin >> pos; 
    insert(arr, n, newNum, pos - 1); 
 
    cout << "Array after insertion: "; 
    for (int i = 0; i < n; i++) 
        cout << arr[i] << " "; 
    cout << endl; 
     
    //deletion  
    cout<<"enter element to delete :"; 
    cin>> pos; 
   int del = deleteElement(arr, n, pos-1 ); 
   cout<< "delted elemnt :"<<del<<endl; 
    
   for (int i =0 ; i <n ; i ++){ 
       cout<< arr[i]<<" "; 
       
        
   } 
    cout<<endl; 
     
 
return 0; 
} 
