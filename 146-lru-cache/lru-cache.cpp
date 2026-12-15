class LRUCache {
public:
    int cap;

    list<pair<int, int>> l;
    unordered_map<int, list<pair<int, int>>::iterator> mp;

    LRUCache(int capacity) {
        cap = capacity;
    }

    int get(int key) {
        if (mp.find(key) == mp.end()) {
            return -1;
        }

        int val = mp[key]->second;

        l.erase(mp[key]);
        l.push_front({key, val});
        mp[key] = l.begin();

        return val;
    }

    void put(int key, int value) {
        if (mp.find(key) != mp.end()) {
            l.erase(mp[key]);
        }
        else if (l.size() == cap) {
            int lastKey = l.back().first;

            l.pop_back();
            mp.erase(lastKey);
        }

        l.push_front({key, value});
        mp[key] = l.begin();
    }
};