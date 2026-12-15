// 功能：构造 moneypunct 对象。
// 名称：moneypunct
// 地址：0x248bb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, true>::moneypunct(unsigned int) */

moneypunct<wchar_t,true> * __thiscall
std::__cxx11::moneypunct<wchar_t,true>::moneypunct(moneypunct<wchar_t,true> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__moneypunct_003267c0;
  _M_initialize_moneypunct((__locale_struct *)this,(char *)0x0);
  return this;
}
