// 功能：析构 numpunct_byname 对象。
// 名称：~numpunct_byname
// 地址：0x41d0b38c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct_byname<wchar_t>::~numpunct_byname() */

numpunct_byname<wchar_t> * __thiscall
std::numpunct_byname<wchar_t>::~numpunct_byname(numpunct_byname<wchar_t> *this)

{
  *(undefined ***)this = &PTR__numpunct_byname_41d66ad8;
  numpunct<wchar_t>::~numpunct((numpunct<wchar_t> *)this);
  operator_delete(this);
  return this;
}
