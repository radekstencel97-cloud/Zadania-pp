#include <vector>

int positive_sum(const std::vector<int>& vec) {
  // Your code here
  
    int sum = 0;
  
    for (int num : vec){
      if(num > 0){
        sum = sum + num;
      }
      
    
    }
  return sum;
}