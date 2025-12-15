#include <vector>
#include <iostream>
#include <map>
using std::vector;
using std::cout;
using std::map;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        map<int, int> dict = {};

        vector<int> result{};

        for (int i = 0; i < nums.size(); ++i)
        {
            int current = nums[i];
            int lookFor = target - current;

            if(dict.count(lookFor))
            {
                result = {i, dict[lookFor]};
                return result;
            }
            dict[current] = i;

        }

        return result;
    }
};

int main(){

    Solution test;
    vector<int> nums = {1,2,3,4,5};
    vector<int> result = test.twoSum(nums, 3);

        for (auto & element : result)
        {
             cout << element << " ";
        }
}

