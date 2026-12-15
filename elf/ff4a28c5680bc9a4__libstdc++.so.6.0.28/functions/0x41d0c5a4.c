// 功能：构造 numpunct 对象。
// 名称：numpunct
// 地址：0x41d0c5a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct<wchar_t>::numpunct(__locale_struct*, unsigned int) */

numpunct<wchar_t> * __thiscall
std::numpunct<wchar_t>::numpunct(numpunct<wchar_t> *this,__locale_struct *param_1,uint param_2)

{
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__numpunct_41d66ab4;
  _M_initialize_numpunct((__locale_struct *)this);
  return this;
}
