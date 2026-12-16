// 功能：构造 moneypunct 对象。
// 名称：moneypunct
// 地址：0x2488a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, false>::moneypunct(std::__moneypunct_cache<wchar_t, false>*,
   unsigned int) */

moneypunct<wchar_t,false> * __thiscall
std::__cxx11::moneypunct<wchar_t,false>::moneypunct
          (moneypunct<wchar_t,false> *this,__moneypunct_cache *param_1,uint param_2)

{
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(__moneypunct_cache **)(this + 8) = param_1;
  *(undefined ***)this = &PTR__moneypunct_003267f4;
  _M_initialize_moneypunct((__locale_struct *)this,(char *)0x0);
  return this;
}
