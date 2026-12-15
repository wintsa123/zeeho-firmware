// 功能：构造 moneypunct 对象。
// 名称：moneypunct
// 地址：0x41cd0834
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, false>::moneypunct(__locale_struct*, char const*, unsigned int) */

moneypunct<char,false> * __thiscall
std::__cxx11::moneypunct<char,false>::moneypunct
          (moneypunct<char,false> *this,__locale_struct *param_1,char *param_2,uint param_3)

{
  *(uint *)(this + 4) = (uint)(param_3 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__moneypunct_41d652b4;
  _M_initialize_moneypunct((__locale_struct *)this,(char *)param_1);
  return this;
}
