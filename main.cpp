//P 5
//
// #include <iostream>
// using namespace std;
// bool strictlyEqual(const int list1[], const int list2[], int size) {
//     for (int i = 0; i < size; i++) {
//         if (list1[i] == list2[i])
//             return true;
//     }
//     return false;
// }
//
// int main() {
//     int size;
//
//     cout << "Enter the sizes: ";
//     cin >> size;
//
//     int list1[size], list2[size];
//
//     cout << "Enter numbers for list1 " << endl;
//     for (int i = 0; i < size; i++) {
//         cout << i+1<< "th Enter numbers for list1: " ;
//         cin >> list1[i];
//
//     }
//
//
//     cout << "Enter " << size << " integers for list2 "<< endl;
//     for (int i = 0; i < size; i++) {
//
//         cout << i+1 << "th Enter numbers for list2: " ;
//         cin >> list2[i];
//
//     }
//     // Compare and display result
//     if (strictlyEqual(list1, list2, size))
//         cout << "The two lists are strictly identical." << endl;
//     else
//         cout << "The two lists are not strictly identical." << endl;
//
//     return 0;
// }
// P 6
#include <iostream>
// using namespace std;
// int main() {
//     int freq[26] = {0};
//     char ch;
//     cout << "Enter characters (enter '0' to stop): ";
//     while (true) {
//         cin >> ch;
//         if (ch == '0')
//             break;
//         if (ch >= 'a' && ch <= 'z')
//             freq[ch - 'a']++;
//     }
//     cout << "Letter frequencies:";
//     for (int i = 0; i < 26; i++) {
//         if (freq[i] > 0)
//             cout << (char)('a' + i) << ": " << freq[i] << endl;
//     }
//     return 0;
// }


// P7

// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter n: ";
//     cin >> n;
//     int arr[n];
//     cout << "Enter " << n << " numbers: ";
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < n - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
//     cout << "Sorted output: ";
//     for (int i = 0; i < n; i++) {
//         cout << arr[i]<<"  ";
//     }
//     cout << endl;
//
//     return 0;
// }
//P 8
// #include <iostream>
// #include <cstdlib>
// #include <ctime>
// using namespace std;
// int main() {
//     const int ROLLS = 10000;
//     int counts[6] = {0};
//     srand(time(0));
//     for (int i = 0; i < ROLLS; i++) {
//         int roll = rand() % 6 + 1;
//         counts[roll - 1]++;
//     }
//     cout << "Die roll results after " << ROLLS << " rolls:";
//     for (int i = 0; i < 6; i++) {
//         cout << "Value " << (i + 1) << ": " << counts[i] << " times" << endl;
//     }
//     return 0;
// }


//P 9
#include <iostream>
// using namespace std;
// void reverseArray(int arr[], int start, int end) {
//     while (start < end) {
//         int temp = arr[start];
//         arr[start] = arr[end];
//         arr[end] = temp;
//
//         start++;
//         end--;
//     }
// }
// int main() {
//     int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//
//     int arr[100];
//     cout << "Enter " << n << " elements: ";
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     reverseArray(arr, 0, n - 1);
//     cout << "Reversed array: ";
//     for (int i = 0; i < n; i++) {
//         cout << arr[i];
//         if (i < n - 1)
//             cout << ", ";
//     }
//     cout << endl;
//     return 0;
// }



 // P 10

// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter n: ";
//     cin >> n;
//     int arr[100];
//     cout << "Enter " << n << " elements: ";
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     bool sorted = true;
//     for (int i = 0; i < n - 1; i++) {
//         if (arr[i] > arr[i + 1]) {
//             sorted = false;
//             break;
//         }
//     }
//     if (sorted)
//         cout << "Output: YES" << endl;
//     else
//         cout << "Output: NO" << endl;
//     return 0;
// }


// P 11
// #include <iostream>
// using namespace std;
// int main() {
//     int n, target;
//     cout << "Enter number of elements: ";
//     cin >> n;
//     int nums[100];
//     cout << "Enter " << n << " elements: ";
//     for (int i = 0; i < n; i++) {
//         cin >> nums[i];
//     }
//     cout << "Enter target: ";
//     cin >> target;
//     int index1 = -1, index2 = -1;
//     for (int i = 0; i < n; i++) {
//         for (int j = i + 1; j < n; j++) {
//             if (nums[i] + nums[j] == target) {
//                 index1 = i;
//                 index2 = j;
//                 break;
//             }
//         }
//         if (index1 != -1) break;
//     }
//     if (index1 != -1)
//         cout << "Output: [" << index1 << "," << index2 << "]" << endl;
//     else
//         cout << "No solution found." << endl;
//     return 0;
// }
//


// P12
// #include <iostream>
// using namespace std;
//
// int main() {
//     int n;
//     cout << "Enter n: ";
//     cin >> n;
//     int arr[100];
//     cout << "Enter " << n << " elements: ";
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     int uniqueIndex = -1;
//
//     if (arr[0] != arr[1] && arr[0] != arr[2])
//         uniqueIndex = 1;
//     else {
//         for (int i = 1; i < n; i++) {
//             if (arr[i] != arr[0]) {
//                 uniqueIndex = i + 1;
//                 break;
//             }
//         }
//     }
//     cout << "Output: " << uniqueIndex << endl;
//     return 0;
// }