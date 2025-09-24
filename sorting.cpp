#include<iostream>
#include<vector>

using namespace std;

class Sort{
    public: 
            void printArray(vector<int>& arr){
                cout << "\n------------------------------------\n";
                for (int val : arr)
                {
                    cout << val << " ";
                }
                
                cout << "\n------------------------------------\n";
            } 
            
            void insertionSort(vector<int>& arr) {
                // cout << "\n------------------------------------\n";
                for (int i = 0; i < arr.size(); i++)
                {
                    int key = arr[i];
                    int j = i - 1;
                    while (j >= 0 && arr[j] > key){
                        arr[j + 1] = arr[j];
                        j--;
                    }
                    arr[j + 1] = key;
                }
                // cout << "\n------------------------------------\n";        
            }

            void mergeSort(vector<int>& arr, int start, int end){

                if (start == end)
                {
                    return;
                }
                
                int mid = (start + end) / 2;

                mergeSort(arr, start, mid);
                mergeSort(arr, mid + 1, end);
                merge(arr, start, mid, end);
                }

            void merge(vector<int>& arr, int start, int mid,int end){
                int low = start;
                int high = mid+1;
                vector<int> temp;
                
                while (low <= mid && high <= end)
                {
                    if (arr[low] <= arr[high])
                    {
                        temp.push_back(arr[low]);
                        low++;
                    }else{
                        temp.push_back(arr[high]);
                        high++;
                    }                    
                }
                while (low <= mid)
                {
                    temp.push_back(arr[low]);
                    low++;
                }
                while (high <= end)
                {
                    temp.push_back(arr[high]);
                    high++;
                }
                for (int i = 0; i < temp.size(); i++)
                {
                    arr[start + i] = temp[i];
                }                
        }
        
            int binarySearch(vector<int>& arr, int low, int high, int key) {
                    if (low > high)
                    {
                        return -1;
                    }

                    int mid = (low + high) / 2;

                    if (key == arr[mid])
                    {
                        return mid;
                    } else if (arr[mid] > key)
                    {
                        return binarySearch(arr, low, mid - 1, key);
                    } else{
                        return binarySearch(arr, mid + 1, high, key);
                    }
        }
};



int main(){

    Sort s1;

    int size;
        cout << "Enter the size : ";
        cin >> size;

        vector<int> arr(size, 0);

    for (int i = 0; i < size; i++)
    {
        cout << "Enter " << i << " element :";
        cin >> arr[i];
    }

    
    int choice;
    
    do
    {
        cout << "\nEnter 0 exit\n";
        cout << "Enter 1 to perform insertion sort\n";
        cout << "Enter 2 to perform merge sort\n";
        cout << "Enter 3 to perform binary search\n";
        cout << "Enter your algorithm to perform : ";
        cin >> choice;

        switch (choice)
        {
        case 1:{
            s1.insertionSort(arr);
            s1.printArray(arr);
            break;
        }

        case 2:{
            s1.mergeSort(arr, 0 , size - 1);
            s1.printArray(arr);
            break;
        }
        
        case 3:{
            s1.insertionSort(arr);
            
            int flag;

            cout << "Enter the element u want to from array : ";
            cin >> flag;
            
            int idx = s1.binarySearch(arr, 0, size - 1, flag);
            
            if (idx == -1)
            {
                cout << "\n--------------------------------------------\n";
                cout << "!!Element not found!!" << endl;
                cout << "\n--------------------------------------------\n";
            }else{
                cout << "\n--------------------------------------------\n";
                cout << "Element found at index " << idx << endl;
                cout << "\n--------------------------------------------\n";
            }        
            break;
        }

        case 0:{
            cout << "Thank You Visit Again";
        }
        
        default:
            cout << "!!Invalid Choice!!";
            break;
        }
        
    } while (choice != 0);
    

    return 0;
}