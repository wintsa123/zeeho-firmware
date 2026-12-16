// 功能：构造 numpunct 对象。
// 名称：numpunct
// 地址：0x27227c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::numpunct<wchar_t>::numpunct(std::__numpunct_cache<wchar_t>*, unsigned int) */

numpunct<wchar_t> * __thiscall
std::numpunct<wchar_t>::numpunct(numpunct<wchar_t> *this,__numpunct_cache *param_1,uint param_2)

{
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(__numpunct_cache **)(this + 8) = param_1;
  *(undefined ***)this = &PTR__numpunct_00327ecc;
  _M_initialize_numpunct(this,(__locale_struct *)0x0);
  return this;
}
