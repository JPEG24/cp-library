#include <vector>
#include <algorithm>
using namespace std;

template<class T=int>
struct CC {
  bool initialized;
  vector<T> v;
  CC(): initialized(false) {}
  
  void add (T x) { v.push_back(x); }
  void init() {
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    initialized = true;
  }
  int operator()(T x) {
    if (!initialized) init();
    return lower_bound(v.begin(), v.end(), x) - v.begin();
  }
  T operator[](int i) {
    if (!initialized) init();
    return v[i];
  }
  int size() {
    if (!initialized) init();
    return v.size();
  }
};