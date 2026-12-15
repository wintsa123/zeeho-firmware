// 功能：构造 numpunct 对象。
// 名称：numpunct
// 地址：0x272244
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::numpunct<wchar_t>::numpunct(unsigned int) */

numpunct<wchar_t> * __thiscall
std::numpunct<wchar_t>::numpunct(numpunct<wchar_t> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__numpunct_00327ecc;
  _M_initialize_numpunct(this,(__locale_struct *)0x0);
  return this;
}
