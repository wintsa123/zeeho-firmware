// 功能：构造 moneypunct_byname 对象。
// 名称：moneypunct_byname
// 地址：0x41cdab28
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct_byname<wchar_t, false>::moneypunct_byname(char const*, unsigned int) */

moneypunct_byname<wchar_t,false> * __thiscall
std::__cxx11::moneypunct_byname<wchar_t,false>::moneypunct_byname
          (moneypunct_byname<wchar_t,false> *this,char *param_1,uint param_2)

{
  int iVar1;
  __locale_struct *local_14;

  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__moneypunct_41d655bc;
  moneypunct<wchar_t,false>::_M_initialize_moneypunct((__locale_struct *)this,(char *)0x0);
  *(undefined ***)this = &PTR__moneypunct_byname_41d6560c;
  if (((*param_1 == 'C') && (param_1[1] == '\0')) || (iVar1 = strcmp(param_1,"POSIX"), iVar1 == 0))
  {
    return this;
  }
  locale::facet::_S_create_c_locale(&local_14,param_1,(__locale_struct *)0x0);
  moneypunct<wchar_t,false>::_M_initialize_moneypunct((__locale_struct *)this,(char *)local_14);
  locale::facet::_S_destroy_c_locale(&local_14);
  return this;
}
