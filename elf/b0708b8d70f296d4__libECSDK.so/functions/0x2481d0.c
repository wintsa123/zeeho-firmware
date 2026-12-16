// 功能：析构 numpunct_byname 对象。
// 名称：~numpunct_byname
// 地址：0x2481d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct_byname<wchar_t>::~numpunct_byname() */

numpunct_byname<wchar_t> * __thiscall
std::__cxx11::numpunct_byname<wchar_t>::~numpunct_byname(numpunct_byname<wchar_t> *this)

{
  *(undefined ***)this = &PTR__numpunct_byname_0032679c;
  numpunct<wchar_t>::~numpunct((numpunct<wchar_t> *)this);
  operator_delete(this);
  return this;
}
