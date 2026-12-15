// 功能：析构 __timepunct 对象。
// 名称：~__timepunct
// 地址：0x41d0b6b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<wchar_t>::~__timepunct() */

__timepunct<wchar_t> * __thiscall
std::__timepunct<wchar_t>::~__timepunct(__timepunct<wchar_t> *this)

{
  ~__timepunct(this);
  operator_delete(this);
  return this;
}
