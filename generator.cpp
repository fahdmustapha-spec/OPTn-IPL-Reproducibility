#include <iostream>
#include <fstream>
#include <random>
#include <unordered_set>

int main() {
    std::random_device rd;
    std::seed_seq ss{ rd(), rd(), rd(), rd(), rd(), rd(), rd(), rd() };
    std::mt19937 mt{ ss }; // initialize our Mersenne Twister with the std::seed_seq

    std::unordered_set<unsigned int> unique_numbers; // to ensure uniqueness

    std::ofstream newfile("unique_data.txt");
    if (newfile.is_open()) {
        unsigned int num = 0;
        unsigned int maxLengthNbNodes = 1000; // number of values to generate

        for (unsigned int count = 1; count <= maxLengthNbNodes; count++) {
            num = mt();
            if (unique_numbers.insert(num).second) {
                // unique value
                newfile << num << "\n";
            } else {
                // duplicate found, try again
                count--;
            }
        }
        newfile.close();
    }
    return 0;
}