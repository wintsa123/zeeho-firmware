// 功能：构造 moneypunct 对象。
// 名称：moneypunct
// 地址：0x253f88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, false>::moneypunct(unsigned int) */

moneypunct<char,false> * __thiscall
std::__cxx11::moneypunct<char,false>::moneypunct(moneypunct<char,false> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__moneypunct_00326c58;
  _M_initialize_moneypunct((__locale_struct *)this,(char *)0x0);
  return this;
}
