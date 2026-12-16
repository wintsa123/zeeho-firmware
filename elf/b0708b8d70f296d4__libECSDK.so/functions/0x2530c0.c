// 功能：析构 ctype_byname 对象。
// 名称：~ctype_byname
// 地址：0x2530c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype_byname<wchar_t>::~ctype_byname() */

ctype_byname<wchar_t> * __thiscall
std::ctype_byname<wchar_t>::~ctype_byname(ctype_byname<wchar_t> *this)

{
  *(undefined ***)this = &PTR__ctype_byname_00326adc;
  ctype<wchar_t>::~ctype((ctype<wchar_t> *)this);
  return this;
}
