// 功能：析构 __moneypunct_cache 对象。
// 名称：~__moneypunct_cache
// 地址：0x41cb0c8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__moneypunct_cache<wchar_t, true>::~__moneypunct_cache() */

__moneypunct_cache<wchar_t,true> * __thiscall
std::__moneypunct_cache<wchar_t,true>::~__moneypunct_cache(__moneypunct_cache<wchar_t,true> *this)

{
  ~__moneypunct_cache(this);
  operator_delete(this);
  return this;
}
