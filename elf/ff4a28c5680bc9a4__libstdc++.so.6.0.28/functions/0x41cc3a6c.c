// 功能：构造 ctype_byname 对象。
// 名称：ctype_byname
// 地址：0x41cc3a6c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype_byname<char>::ctype_byname(char const*, unsigned int) */

ctype_byname<char> * __thiscall
std::ctype_byname<char>::ctype_byname(ctype_byname<char> *this,char *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  ctype<char>::ctype((ctype<char> *)this,(ushort *)0x0,false,param_2);
  *(undefined ***)this = &PTR__ctype_byname_41d64d78;
  if (((*param_1 == 'C') && (param_1[1] == '\0')) || (iVar1 = strcmp(param_1,"POSIX"), iVar1 == 0))
  {
    return this;
  }
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  locale::facet::_S_create_c_locale((__locale_struct **)(this + 8),param_1,(__locale_struct *)0x0);
  iVar1 = *(int *)(this + 8);
  uVar2 = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(iVar1 + 0x3c);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(this + 0x18) = uVar2;
  return this;
}
