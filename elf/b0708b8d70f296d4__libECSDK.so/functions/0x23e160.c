// 功能：构造 numpunct 对象。
// 名称：numpunct
// 地址：0x23e160
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::numpunct<char>::numpunct(unsigned int) */

numpunct<char> * __thiscall std::numpunct<char>::numpunct(numpunct<char> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__numpunct_00326244;
  _M_initialize_numpunct((__locale_struct *)this);
  return this;
}
