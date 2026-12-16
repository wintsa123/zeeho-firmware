// 功能：构造 numpunct 对象。
// 名称：numpunct
// 地址：0x25530c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<char>::numpunct(unsigned int) */

numpunct<char> * __thiscall
std::__cxx11::numpunct<char>::numpunct(numpunct<char> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__numpunct_00326bdc;
  _M_initialize_numpunct((__locale_struct *)this);
  return this;
}
