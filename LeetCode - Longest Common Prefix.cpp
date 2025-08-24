#include <iostream>
#include <vector>
using namespace std;

string longestCommonPrefix(vector<string>& strs) {

    if (strs.empty()) return "";

    string prefix = "";
    for (int i = 0; i < strs[0].size(); i++) {
        char c = strs[0][i];
        for (int j = 1; j < strs.size(); j++) {
            if (i >= strs[j].size() || strs[j][i] != c) {
                return prefix;
            }
        }
        prefix = prefix + c;
    }
    return prefix;
}

int main() {
    vector<string> strs = { "Hana","Hesham"};
    cout << longestCommonPrefix(strs); 
}
