#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;


//searching index pertama variabel yang dicari
int index_awal(vector<int>& arr, int x) {
    int left = 0, right = arr.size() - 1;
    int result = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == x) {
            result = mid;
            right = mid - 1;
        }
        else if (arr[mid] < x) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    return result;
}

//searching index terakhir variabel yang dicari
int index_akhir(vector<int>& arr, int x) {
    int left = 0, right = arr.size() - 1;
    int result = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == x) {
            result = mid;
            left = mid + 1;
        }
        else if (arr[mid] < x) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    return result;
}


int main(){
    int n;
    cout << "Banyak bilangan: ";
    cin >> n;
    vector<int> arr(n);

    //input list angka
    cout << "Input bilangan: ";
    for (int i = 0; i < n; i++){
        int x;
        cin >> x;
        arr[i] = x;
    }
    
    //sorting array
    sort(arr.begin(), arr.end());

    //output array yang udah disorting
    cout << "\nArray: ";
    for (int i = 0; i < n; i++){
        cout << arr[i] << " "; 
    }

    cout << "\n\nFrekuensi setiap angka:\n";

    for (int i = 0; i < n; i++) {
        // skip angka yang sudah dihitung
        if (i > 0 && arr[i] == arr[i - 1]) {
            continue;
        }

        int first = index_awal(arr, arr[i]);
        int last = index_akhir(arr, arr[i]);

        int count = last - first + 1;

        cout << " - Angka \'" << arr[i] << "\': " << count << " kali" << endl;
    }


    return 0;
}