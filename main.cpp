// Student no: 24965138
// Name      : Murangi
// Surname   : Tshabuse

#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <cmath>

using namespace std;

//Helper Functions for Merge Sort
void merge(vector<int>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;
    // Create temporary arrays
    vector<int> L(n1), R(n2);
    // Copy data to temporary arrays L[] and R[]
    for (int i = 0; i < n1; ++i) {
        L[i] = arr[left + i];
    }
    for (int j = 0; j < n2; ++j) {
        R[j] = arr[mid + 1 + j];
    }
    // Merge the temporary arrays back into arr[left..right]
    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            ++i;
        } else {
            arr[k] = R[j];
            ++j;
        }
        ++k;
    }
    // Copy the remaining elements of L[], if any
    while (i < n1) {
        arr[k] = L[i];
        ++i;
        ++k;
    }
    // Copy the remaining elements of R[], if any
    while (j < n2) {
        arr[k] = R[j];
        ++j;
        ++k;
    }
}

void mergeSort(vector<int>& arr, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        // Sort first and second halves
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        // Merge the sorted halves
        merge(arr, left, mid, right);
    }
}

//Function for the first sorting algorithm (Bubble Sort)
void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

// Function to generate a random array of a given size
vector<int> generateRandomArray(int size) {
    vector<int> arr(size);
    for (int i = 0; i < size; ++i) {
        arr[i] = rand() % 1000; // adjust the range to play around with it
    }
    return arr;
}

// --- Measuring Functions ---

void measureSortingTimeFirstSortingAlgorithm(vector<int>& arr, double& timeExecuted, double& timeComplexity) {
    // measure start time
    clock_t startTime = clock();
    
    // Call your first sorting algorithm (Bubble Sort)
    bubbleSort(arr);

    // measure end time
    clock_t endTime = clock();

    // calculate execution time in seconds for first sorting algorithm
    timeExecuted = static_cast<double>(endTime - startTime) / CLOCKS_PER_SEC;

    // calculate theoretical time complexity operations for your sorting algorithm
    double n = arr.size();
    timeComplexity = n * n; // O(n^2) growth calculation
}

void measureSortingTimeSecondSortingAlgorithm(vector<int>& arr, double& timeExecuted, double& timeComplexity) {
    // measure start time
    clock_t startTime = clock();

    // Call your second algorithm (Merge Sort)
    if (!arr.empty()) {
        mergeSort(arr, 0, arr.size() - 1);
    }

    // measure end time
    clock_t endTime = clock();

    // calculate execution time in seconds for second sorting algorithm
    timeExecuted = static_cast<double>(endTime - startTime) / CLOCKS_PER_SEC;
    
    // calculate theoretical time complexity operations for your sorting algorithm
    double n = arr.size();
    timeComplexity = n * log2(n); // O(n log n) growth calculation
}

int main()
{
    // Seed the randomizer once at program startup
    srand(time(0));
    
    double timeExecuted1, timeExecuted2;
    double timeComplexity1, timeComplexity2;

    vector<int> inputSizes = { 100, 1000, 5000 };

    for (int size : inputSizes) {
        // Generate base unsorted array
        vector<int> baseArr = generateRandomArray(size);
        
        // Create duplicate copies so both algorithms run on identical unsorted data
        vector<int> arr1 = baseArr;
        vector<int> arr2 = baseArr;

        // measure the sorting time for first sorting algorithm
        measureSortingTimeFirstSortingAlgorithm(arr1, timeExecuted1, timeComplexity1);
                
        // measure the sorting time for second sorting algorithm
        measureSortingTimeSecondSortingAlgorithm(arr2, timeExecuted2, timeComplexity2);

        // The display of your results matching typical output layout
        cout << "\nInput Size: " << size << "\n\n";
        cout << "Bubble Sort:\n";
        cout << "Execution Time: " << timeExecuted1 << " seconds\n\n";
        cout << "Merge Sort:\n";
        cout << "Execution Time: " << timeExecuted2 << " seconds\n";
    }

    // Time complexity formulas summary block at the end
    cout << "\n-------------------------------------------------------------\n";
    cout << "The time complexity formula for Bubble Sort: O(n^2)\n";
    cout << "The time complexity formula for Merge Sort:  O(n log n)\n";
    cout << "-------------------------------------------------------------\n";

    return 0;
}