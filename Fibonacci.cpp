#include <iostream>
#include <chrono>

// Recursive Fibonacci calculation function
long long fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n = 40; // This number will use a lot of CPU (40 or more is recommended).

    std::cout << "Calculating fibonacci(" << n << ")...\n";

    // Work timer
    auto start = std::chrono::high_resolution_clock::now();
    
    long long result = fibonacci(n);
    
    auto end = std::chrono::high_resolution_clock::now();
    
    // Show results and time
    std::chrono::duration<double> duration = end - start;
    std::cout << "Result: " << result << "\n";
    std::cout << "Time taken: " << duration.count() << " seconds\n";

    return 0;
}
