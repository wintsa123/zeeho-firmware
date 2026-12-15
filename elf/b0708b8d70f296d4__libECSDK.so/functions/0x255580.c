// 功能：构造 numpunct_byname 对象。
// 名称：numpunct_byname
// 地址：0x255580
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct_byname<char>::numpunct_byname(std::__cxx11::string const&, unsigned int)
    */

numpunct_byname<char> * __thiscall
std::__cxx11::numpunct_byname<char>::numpunct_byname
          (numpunct_byname<char> *this,string *param_1,uint param_2)

{
  int iVar1;
  char *__s1;
  __locale_struct *local_14;

  __s1 = *(char **)param_1;
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__numpunct_00326bdc;
  numpunct<char>::_M_initialize_numpunct((__locale_struct *)this);
  *(undefined ***)this = &PTR__numpunct_byname_00326c00;
  iVar1 = strcmp(__s1,"C");
  if ((iVar1 == 0) || (iVar1 = strcmp(__s1,"POSIX"), iVar1 == 0)) {
    return this;
  }
  locale::facet::_S_create_c_locale(&local_14,__s1,(__locale_struct *)0x0);
  numpunct<char>::_M_initialize_numpunct((__locale_struct *)this);
  locale::facet::_S_destroy_c_locale(&local_14);
  return this;
}
