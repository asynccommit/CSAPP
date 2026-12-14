#ifndef FINDTHEHIGHESTALTITUDE_HPP
#define FINDTHEHIGHESTALTITUDE_HPP

#include <algorithm>
#include <vector>

class Solution {
public:
    int largestAltitude(std::vector<int>& gain) {
        int altitude = 0;
        int highest = 0;

        // One pass takes O(n) time and O(1) extra space.
        for (int change : gain) {
            altitude += change;
            highest = std::max(highest, altitude);
        }

        return highest;
    }
};

#endif // FINDTHEHIGHESTALTITUDE_HPP
