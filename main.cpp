
#include <iostream>
#include <vector>
#include <algorithm>
#include <complex>
#include <iterator>
#include <array>
#include <chrono>
#include <random>
using namespace std;
void print(const int& x){
    cout << x << endl;
}

int increment_by_a(int& x, int a){
    return x + a;
   
}

int main(int argc, const char * argv[]) {
    
    array<int, 10> nums = {1,2,3,4,5,6,7,8,9,10};

    
    for_each(nums.begin(), nums.end(), print);
    
    unsigned seed = chrono::system_clock::now().time_since_epoch().count();
    default_random_engine rng(seed);
    
    shuffle(nums.begin(),nums.end(),rng);
    
    cout << "Vector after shuffling:  " << endl;
    for_each(nums.begin(), nums.end(), print);
    cout << endl;
    
    cout << "Vector after shuffling: " << endl;
    shuffle(nums.begin() + 3,nums.end() -2,rng);
    for_each(nums.begin(), nums.end(), print);
    
    return EXIT_SUCCESS;
}
