// иногда лень писать структуру DSU или хочется быстро написать и забыть,
// то лямбда функции помогают очень
auto get = [&](ll v, auto&& get) -> ll {
    if (v != p[v]) {
        p[v] = get(p[v], get);
    }
    return p[v];
};
auto unite = [&](ll v, ll u) -> void {
        v = get(v, get);
        u = get(u, get);
        if (v == u) return;
        if (s[v] < s[u]) swap(v, u);
        p[u] = v;
        s[v] += s[u];
};
// ситуативно
auto same = [&](ll v, ll u, auto&& get) -> bool {
    return get(v, get) == get(u, get);
};