// 功能：析构 numpunct 对象。
// 名称：~numpunct
// 地址：0x41cb23e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct<wchar_t>::~numpunct() */

numpunct<wchar_t> * __thiscall std::numpunct<wchar_t>::~numpunct(numpunct<wchar_t> *this)

{
  ~numpunct(this);
  operator_delete(this);
  return this;
}
