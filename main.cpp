#include <iostream>
#include <stack>
#include <string>
using namespace std;

int longestValidParentheses(string s) {
    stack<int> st;
    st.push(-1);  // Initial base for valid substrings
    int maxLen = 0;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '(') {
            st.push(i);  // Push index of '('
        } else {
            st.pop();    // Pop the last '(' or base
            if (st.empty()) {
                st.push(i);  // Reset the base index
            } else {
                maxLen = max(maxLen, i - st.top());
            }
        }
    }
    return maxLen;
}

int main() {
    string s;
    cout << "Enter a string of parentheses: ";
    cin >> s;

    int result = longestValidParentheses(s);
    cout << "Length of longest valid parentheses substring: " << result << endl;
    return 0;
}
