// 功能：构造 numpunct_byname 对象。
// 名称：numpunct_byname
// 地址：0x41cdd4d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct_byname<wchar_t>::numpunct_byname(std::__cxx11::string const&, unsigned
   int) */

numpunct_byname<wchar_t> * __thiscall
std::__cxx11::numpunct_byname<wchar_t>::numpunct_byname
          (numpunct_byname<wchar_t> *this,string *param_1,uint param_2)

{
  int iVar1;
  char *__s1;
  __locale_struct *local_14;

  __s1 = *(char **)param_1;
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__numpunct_41d65540;
  numpunct<wchar_t>::_M_initialize_numpunct((__locale_struct *)this);
  *(undefined ***)this = &PTR__numpunct_byname_41d65564;
  if (((*__s1 == 'C') && (__s1[1] == '\0')) || (iVar1 = strcmp(__s1,"POSIX"), iVar1 == 0)) {
    return this;
  }
  locale::facet::_S_create_c_locale(&local_14,__s1,(__locale_struct *)0x0);
  numpunct<wchar_t>::_M_initialize_numpunct((__locale_struct *)this);
  locale::facet::_S_destroy_c_locale(&local_14);
  return this;
}
