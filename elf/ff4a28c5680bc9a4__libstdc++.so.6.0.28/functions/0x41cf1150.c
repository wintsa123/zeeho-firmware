// 功能：构造 moneypunct 对象。
// 名称：moneypunct
// 地址：0x41cf1150
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<char, true>::moneypunct(__locale_struct*, char const*, unsigned int) */

moneypunct<char,true> * __thiscall
std::moneypunct<char,true>::moneypunct
          (moneypunct<char,true> *this,__locale_struct *param_1,char *param_2,uint param_3)

{
  *(uint *)(this + 4) = (uint)(param_3 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__moneypunct_41d660e4;
  _M_initialize_moneypunct((__locale_struct *)this,(char *)param_1);
  return this;
}
