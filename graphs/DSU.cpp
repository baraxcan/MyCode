// ну чо могу  сказать сложность СНМ O(n*альфа)
// альфа это крч эвристика, ну то есть
// чем чаще вызываешь, тем оно быстрее работает и буквально стремится к O(n) 
struct DSU {
    vector<ll> p, s;
    DSU(ll n) {
        p.resize(n + 1);
        iota(all(p), 0);
        s.resize(n + 1, 1);
    }
    ll get(ll v) {
        if (v != p[v]) {
            p[v] = get(p[v]);
        }
        return p[v];
    }
    ll unite(ll v, ll u) {
        v = get(v);
        u = get(u);
        if (v == u) return;
        if (s[v] < s[u]) swap(v, u);
        p[u] = v;
        s[v] += s[u];
    }
    // Это ситуативно иногда надо, иногда нет
    bool same(ll v, ll u) {
        return get(v) == get(u);
    }
};