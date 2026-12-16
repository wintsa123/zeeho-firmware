// 功能：析构 __numpunct_cache 对象。
// 名称：~__numpunct_cache
// 地址：0x41cb1f38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__numpunct_cache<wchar_t>::~__numpunct_cache() */

__numpunct_cache<wchar_t> * __thiscall
std::__numpunct_cache<wchar_t>::~__numpunct_cache(__numpunct_cache<wchar_t> *this)

{
  ~__numpunct_cache(this);
  operator_delete(this);
  return this;
}
