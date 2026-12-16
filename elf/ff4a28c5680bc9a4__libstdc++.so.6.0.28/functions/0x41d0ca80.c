// 功能：构造 __timepunct 对象。
// 名称：__timepunct
// 地址：0x41d0ca80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<wchar_t>::__timepunct(__locale_struct*, char const*, unsigned int) */

__timepunct<wchar_t> * __thiscall
std::__timepunct<wchar_t>::__timepunct
          (__timepunct<wchar_t> *this,__locale_struct *param_1,char *param_2,uint param_3)

{
  char *__s2;
  int iVar1;
  size_t sVar2;
  void *__dest;

  *(uint *)(this + 4) = (uint)(param_3 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR____timepunct_41d66b78;
  *(undefined4 *)(this + 0x10) = 0;
  __s2 = (char *)locale::facet::_S_get_c_name();
  iVar1 = strcmp(param_2,__s2);
  if (iVar1 == 0) {
    *(char **)(this + 0x10) = __s2;
  }
  else {
    sVar2 = strlen(param_2);
    __dest = operator_new__(sVar2 + 1);
    memcpy(__dest,param_2,sVar2 + 1);
    *(void **)(this + 0x10) = __dest;
  }
  _M_initialize_timepunct(this,param_1);
  return this;
}
