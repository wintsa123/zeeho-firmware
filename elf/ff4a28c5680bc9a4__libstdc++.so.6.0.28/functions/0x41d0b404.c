// 功能：析构 __timepunct_cache 对象。
// 名称：~__timepunct_cache
// 地址：0x41d0b404
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct_cache<wchar_t>::~__timepunct_cache() */

__timepunct_cache<wchar_t> * __thiscall
std::__timepunct_cache<wchar_t>::~__timepunct_cache(__timepunct_cache<wchar_t> *this)

{
  ~__timepunct_cache(this);
  operator_delete(this);
  return this;
}
