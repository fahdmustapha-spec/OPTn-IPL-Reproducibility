# Minimal Dataset for OPT(n) Experiments (Unique Numbers)

This package contains a minimal dataset and code sample used in the article *OPT(n): Optimized Partitioned Trees*.

## Contents
- `sample_data.txt` : A set of 1000 pseudo-random **unique** integers generated with `std::mt19937`.
- `generator.cpp` : A C++ program reproducing the exact data generation method used in the experiments (with uniqueness enforced).
- `README.md` : This file.

## Purpose
The provided dataset and code serve as a faithful minimal reproducible example of the data generation process used in the experiments.

## How to regenerate
```bash
g++ generator.cpp -o generator
./generator
```
This will produce a file `unique_data.txt` with 1000 unique pseudo-random integers.