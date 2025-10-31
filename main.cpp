#include <iostream>
using namespace std;
int main() {
    //Problem6
    // int freq[26]={0};
    // char c;
    // while (cin >> c && c != '0')
    //     if (c >= 'a' && c <= 'z')
    //         freq[c - 'a']++;
    // for (int i = 0; i < 26; i++)
    //     if (freq[i]>0) {
    //         cout << char('a' + i) << ": " << freq[i] << endl;
    //     }


    // //Problem7
    // int n;
    // cin >> n;
    // int arr[n];
    // for (int i = 0; i < n; i++) {
    //     cin >> arr[i];
    // }
    // for (int a = n-1; a > 0; a--) {
    //     for (int i = 0; i < a; i++) {
    //         if (arr[i] > arr[i + 1]) {
    //             int x = arr[i];
    //             arr[i] = arr[i + 1];
    //             arr[i + 1] = x;
    //         }
    //     }
    // }
    // for (int i = 0; i < n; i++) {
    //     cout << arr[i] << " ";
    // }

    //Problem8
    // srand(time(NULL));
    // int arr[6]={0};
    // for(int i=0;i<1000;i++) {
    //     int a = rand() % 6+1;
    //     switch(a) {
    //         case 1: arr[0]++;
    //             break;
    //         case 2: arr[1]++;
    //             break;
    //         case 3: arr[2]++;
    //             break;
    //         case 4: arr[3]++;
    //             break;
    //         case 5: arr[4]++;
    //             break;
    //         case 6: arr[5]++;
    //             break;
    //     }
    // }
    // cout<<"1: "<<arr[0]<<endl;
    // cout<<"2: "<<arr[1]<<endl;
    // cout<<"3: "<<arr[2]<<endl;
    // cout<<"4: "<<arr[3]<<endl;
    // cout<<"5: "<<arr[4]<<endl;
    // cout<<"6: "<<arr[5]<<endl;
    //

    //Problem9
    // int n;
    // cin >> n;
    // int arr[n];
    // for (int i = 0; i < n; i++) {
    //     cin >> arr[i];
    // }
    // for (int i = n-1; i >= 0; i--) {
    //     cout << arr[i] << " ";
    // }

    //Problem10
    // int n;
    // cin >> n;
    // int a[n];
    // for (int i = 0; i < n; i++) cin >> a[i];
    //
    // bool sorted = true; // assume sorted first
    //
    // for (int x = 0; x + 1 < n; x++) {
    //     if (a[x] > a[x + 1]) {
    //         cout << "No!!" << endl;
    //         sorted = false;
    //         break;
    //     }
    // }
    //
    // if (sorted)
    //     cout << "Yes!!" << endl;
}
