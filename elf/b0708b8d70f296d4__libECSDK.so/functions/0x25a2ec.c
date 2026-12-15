// 功能：构造 collate_byname 对象。
// 名称：collate_byname
// 地址：0x25a2ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate_byname<char>::collate_byname(char const*, unsigned int) */

collate_byname<char> * __thiscall
std::__cxx11::collate_byname<char>::collate_byname
          (collate_byname<char> *this,char *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined ***)this = &PTR__collate_00326ba4;
  uVar1 = locale::facet::_S_get_c_locale();
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined ***)this = &PTR__collate_byname_00326bc0;
  iVar2 = strcmp(param_1,"C");
  if ((iVar2 == 0) || (iVar2 = strcmp(param_1,"POSIX"), iVar2 == 0)) {
    return this;
  }
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  locale::facet::_S_create_c_locale((__locale_struct **)(this + 8),param_1,(__locale_struct *)0x0);
  return this;
}
