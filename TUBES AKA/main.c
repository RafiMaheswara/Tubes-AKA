import sys
import time
import matplotlib.pyplot as plt
import random

sys.setrecursionlimit(50000)

# Pendekatan Iteratif
def sum_iterative(data):
    total = 0
    for nilai in data:
        total += nilai
    return total

# Pendekatan Rekursif 
def sum_recursive(data, n):
    if n <= 0:
        return 0
    else:
        return data[n-1] + sum_recursive(data, n-1)

n_values = [1, 20, 50, 75, 100, 130, 160]
iterative_times = []
recursive_times = []

print(f"{'N':<5} | {'Iteratif (ms)':<15} | {'Rekursif (ms)':<15}")
print("-" * 40)

for n in n_values:
    data_un = [random.randint(0, 100) for _ in range(n)]
    
    # Benchmark Iteratif
    start_time = time.perf_counter()
    sum_iterative(data_un)
    end_time = time.perf_counter()
    
    time_iter = (end_time - start_time) * 1000
    iterative_times.append(time_iter)
    
    # Benchmark Rekursif
    start_time = time.perf_counter()
    sum_recursive(data_un, n)
    end_time = time.perf_counter()
    
    time_rec = (end_time - start_time) * 1000
    recursive_times.append(time_rec)
    
    print(f"{n:<5} | {time_iter:<15.5f} | {time_rec:<15.5f}")


plt.figure(figsize=(10, 6))
plt.plot(n_values, iterative_times, label='Iteratif (Actual)', marker='o', color='blue')
plt.plot(n_values, recursive_times, label='Rekursif (Actual)', marker='o', color='orange')

plt.title('Perbandingan Waktu Eksekusi: Iteratif vs Rekursif (Sum Array)')
plt.xlabel('Ukuran Input (N)')
plt.ylabel('Waktu Eksekusi (ms)')
plt.legend()
plt.grid(True, linestyle='--', alpha=0.7)
plt.show()