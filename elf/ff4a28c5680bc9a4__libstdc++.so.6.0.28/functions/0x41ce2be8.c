// 功能：构造 messages_byname 对象。
// 名称：messages_byname
// 地址：0x41ce2be8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages_byname<wchar_t>::messages_byname(char const*, unsigned int) */

messages_byname<wchar_t> * __thiscall
std::__cxx11::messages_byname<wchar_t>::messages_byname
          (messages_byname<wchar_t> *this,char *param_1,uint param_2)

{
  char *__s2;
  int iVar1;
  size_t sVar2;
  void *__dest;
  char *pcVar3;

  messages<wchar_t>::messages((messages<wchar_t> *)this,param_2);
  pcVar3 = *(char **)(this + 0xc);
  *(undefined ***)this = &PTR__messages_byname_41d656fc;
  __s2 = (char *)locale::facet::_S_get_c_name();
  if (pcVar3 != __s2) {
    if (pcVar3 != (char *)0x0) {
      operator_delete__(pcVar3);
    }
    iVar1 = strcmp(param_1,__s2);
    if (iVar1 == 0) {
      *(char **)(this + 0xc) = __s2;
    }
    else {
      sVar2 = strlen(param_1);
      __dest = operator_new__(sVar2 + 1);
      memcpy(__dest,param_1,sVar2 + 1);
      *(void **)(this + 0xc) = __dest;
    }
  }
  if (((*param_1 == 'C') && (param_1[1] == '\0')) || (iVar1 = strcmp(param_1,"POSIX"), iVar1 == 0))
  {
    return this;
  }
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  locale::facet::_S_create_c_locale((__locale_struct **)(this + 8),param_1,(__locale_struct *)0x0);
  return this;
}
