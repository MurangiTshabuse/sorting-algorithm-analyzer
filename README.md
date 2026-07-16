# Sorting Algorithm Performance Analyzer

A C++ benchmarking tool that compares the real-world execution time of Bubble Sort and Merge Sort against their theoretical time complexities.

## Overview

The program generates random integer arrays of increasing size (100, 1000, and 5000 elements), runs both Bubble Sort and Merge Sort on identical copies of each array, and measures actual execution time. It then compares this against the expected theoretical growth rates for each algorithm, O(n²) for Bubble Sort and O(n log n) for Merge Sort, to demonstrate how the two scale differently as input size grows.

## Features

- Random test array generation for 3 input sizes: 100, 1000, and 5000 elements
- Both algorithms run on identical unsorted data (duplicated arrays) for a fair comparison
- Real execution time measured in seconds using `<ctime>`
- Theoretical complexity calculated alongside actual runtime for each algorithm
- Summary of time complexity formulas printed at the end

## Tech Stack

- C++ (`<vector>`, `<ctime>`, `<cmath>`)

## How It Works

- `bubbleSort()` implements the classic O(n²) comparison sort.
- `mergeSort()` and its helper `merge()` implement the divide-and-conquer O(n log n) sort.
- `generateRandomArray()` produces a random array of a given size (values 0 to 999).
- `measureSortingTimeFirstSortingAlgorithm()` and `measureSortingTimeSecondSortingAlgorithm()` time each sort using `clock()` and compute the theoretical operation count (n² and n log n respectively).
- The `main()` loop runs both algorithms across all three input sizes and prints a side-by-side comparison.

## Sample Output

```
Input Size: 100

Bubble Sort:
Execution Time: 5.2e-05 seconds

Merge Sort:
Execution Time: 3.3e-05 seconds

Input Size: 1000

Bubble Sort:
Execution Time: 0.005164 seconds

Merge Sort:
Execution Time: 0.000369 seconds

Input Size: 5000

Bubble Sort:
Execution Time: 0.139976 seconds

Merge Sort:
Execution Time: 0.002049 seconds

-------------------------------------------------------------
The time complexity formula for Bubble Sort: O(n^2)
The time complexity formula for Merge Sort:  O(n log n)
-------------------------------------------------------------
```

At 5000 elements, Merge Sort ran roughly 68 times faster than Bubble Sort in this run, which is a clear real-world demonstration of the gap between O(n²) and O(n log n) as input size scales up.

## What I Learned

Timing both algorithms on the same data made the difference between theoretical and actual performance concrete rather than abstract. It reinforced why algorithm choice matters more as data scales, a small dataset can hide an inefficient algorithm, but the cost becomes obvious at larger sizes.
