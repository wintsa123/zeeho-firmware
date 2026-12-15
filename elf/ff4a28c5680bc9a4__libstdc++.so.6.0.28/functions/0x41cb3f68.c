// 功能：析构 numpunct 对象。
// 名称：~numpunct
// 地址：0x41cb3f68
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<wchar_t>::~numpunct() */

numpunct<wchar_t> * __thiscall std::__cxx11::numpunct<wchar_t>::~numpunct(numpunct<wchar_t> *this)

{
  ~numpunct(this);
  operator_delete(this);
  return this;
}
