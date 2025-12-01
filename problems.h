#ifndef DILMUROD_PROBLEMS_H
#define DILMUROD_PROBLEMS_H

#include <iostream>
#include <vector>
#include <string>
#include <stack>
#include <queue>
using namespace std;

// Author: Dilmurod Zaripov

// Task 1
int safeAccess(const vector<int>& v, int index) {
    try {
        return v.at(index);
    } catch (const out_of_range&) {
        cout << "Index out of range!" << endl;
        return -1;
    }
}

// Task 2
template <typename T, typename U>
class PairHolder {
private:
    T firstVal;
    U secondVal;

public:
    PairHolder(T f, U s) : firstVal(f), secondVal(s) {}

    T get_first() const { return firstVal; }
    U get_second() const { return secondVal; }

    bool isSame(const PairHolder<T,U>& other) const {
        return (firstVal == other.firstVal) && (secondVal == other.secondVal);
    }
};

// Task 3
bool isValid(string s) {
    stack<char> st;

    for (char c : s) {
        if (c == '(' || c == '{' || c == '[') {
            st.push(c);
        } else {
            if (st.empty()) return false;

            char top = st.top();
            if ((c == ')' && top != '(') ||
                (c == '}' && top != '{') ||
                (c == ']' && top != '[')) {
                return false;
            }
            st.pop();
        }
    }
    return st.empty();
}

// Task 4
queue<int> unionQueues(queue<int> q1, queue<int> q2) {
    queue<int> result;

    while (!q1.empty()) {
        result.push(q1.front());
        q1.pop();
    }
    while (!q2.empty()) {
        result.push(q2.front());
        q2.pop();
    }

    return result;
}

#endif
