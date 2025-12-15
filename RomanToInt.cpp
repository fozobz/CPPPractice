#include <vector>
#include <iostream>
#include <map>
#include <string>

using std::vector;
using std::cout;
using std::map;
using std::string;

class Solution {
public:
    int RomToStr(string s) 
    {
        int runningTotal{0};

        map<char, int> dict = { {'I', 1}, {'V', 5}, {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000} };

        int sLen = s.size();

        for(int i = 0; i < sLen; ++i)
        {
            char currentChar = s[i];
            if(dict.count(currentChar))
            {
                int currentVal = dict[currentChar];
                
            }
        }
    };
};

int main(){
    Solution s;
    s.RomToStr("peach");
};

