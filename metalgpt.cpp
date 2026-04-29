#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <set>
#include <algorithm>
#include <random>

// global random number generator
std::mt19937 rng(42);

// loading the training data doc; 
std::vector<std::string> load_docs (const std::string& filename) {
  std::vector<std::string> docs;
  std::ifstream file(filename);

  if (!file.is_open()) {
    return docs;
  }

  std::string line;
  
  while (std::getline (file, line)) {
    if (!line.empty() && line.back() == '\r') {
      line.pop_back();
    }

    if (line.empty()) continue;

    docs.push_back(std::move(line));
  }

  return docs;
}

int main () {
  std::cout << "metalgpt-cpp boot\n";

  return 0;
}
