// 功能：析构 __timepunct 对象。
// 名称：~__timepunct
// 地址：0x41cf08dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<char>::~__timepunct() */

__timepunct<char> * __thiscall std::__timepunct<char>::~__timepunct(__timepunct<char> *this)

{
  ~__timepunct(this);
  operator_delete(this);
  return this;
}
