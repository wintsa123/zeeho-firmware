// 功能：析构 __moneypunct_cache 对象。
// 名称：~__moneypunct_cache
// 地址：0x41cb0ca8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__moneypunct_cache<wchar_t, false>::~__moneypunct_cache() */

__moneypunct_cache<wchar_t,false> * __thiscall
std::__moneypunct_cache<wchar_t,false>::~__moneypunct_cache(__moneypunct_cache<wchar_t,false> *this)

{
  *(undefined ***)this = &PTR____moneypunct_cache_41d63ea8;
  if (this[0x6c] != (__moneypunct_cache<wchar_t,false>)0x0) {
    if (*(void **)(this + 8) != (void *)0x0) {
      operator_delete__(*(void **)(this + 8));
    }
    if (*(void **)(this + 0x1c) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x1c));
    }
    if (*(void **)(this + 0x24) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x24));
    }
    if (*(void **)(this + 0x2c) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x2c));
    }
  }
  locale::facet::~facet((facet *)this);
  return this;
}
