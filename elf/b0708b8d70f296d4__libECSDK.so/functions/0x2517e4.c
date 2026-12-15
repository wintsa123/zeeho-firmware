// 功能：构造 ctype_byname 对象。
// 名称：ctype_byname
// 地址：0x2517e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype_byname<char>::ctype_byname(char const*, unsigned int) */

ctype_byname<char> * __thiscall
std::ctype_byname<char>::ctype_byname(ctype_byname<char> *this,char *param_1,uint param_2)

{
  int iVar1;

  ctype<char>::ctype((ctype<char> *)this,(ushort *)0x0,false,param_2);
  *(undefined ***)this = &PTR__ctype_byname_00326a54;
  iVar1 = strcmp(param_1,"C");
  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"POSIX"), iVar1 == 0)) {
    return this;
  }
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  locale::facet::_S_create_c_locale((__locale_struct **)(this + 8),param_1,(__locale_struct *)0x0);
  iVar1 = *(int *)(this + 8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(iVar1 + 0x3c);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(iVar1 + 0x34);
  return this;
}
