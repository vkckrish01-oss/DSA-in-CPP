# DSA in CPP

C++ algorithms with worked examples, complexity notes and tests.

[View the starter example](binary_search.cpp)

## Try it

```
g++ -std=c++17 binary_search.cpp -o search && ./search
```

Binary search checks 6, then 8, returning zero-based index 3. Each comparison halves the remaining range. Time O(log n), extra space O(1). A missing target returns -1.

## Practice task

Trace the search for 10 and add a test for the first element.
