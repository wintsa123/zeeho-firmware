// 功能：构造 ctype 对象。
// 名称：ctype
// 地址：0x41cc38f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<char>::ctype(__locale_struct*, unsigned short const*, bool, unsigned int) */

ctype<char> * __thiscall
std::ctype<char>::ctype
          (ctype<char> *this,__locale_struct *param_1,ushort *param_2,bool param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  __locale_struct *local_1c [2];

  *(uint *)(this + 4) = (uint)(param_4 != 0);
  *(undefined ***)this = &PTR__ctype_41d64380;
  local_1c[0] = param_1;
  iVar1 = locale::facet::_S_clone_c_locale(local_1c);
  if (param_2 == (ushort *)0x0) {
    param_3 = false;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x3c);
  if (param_2 == (ushort *)0x0) {
    param_2 = *(ushort **)(iVar1 + 0x34);
  }
  this[0xc] = (ctype<char>)param_3;
  *(undefined4 *)(this + 0x10) = uVar2;
  uVar2 = *(undefined4 *)(iVar1 + 0x38);
  *(int *)(this + 8) = iVar1;
  *(ushort **)(this + 0x18) = param_2;
  *(undefined4 *)(this + 0x14) = uVar2;
  this[0x1c] = (ctype<char>)0x0;
  this[0x21d] = (ctype<char>)0x0;
  memset(this + 0x1d,0,0x100);
  memset(this + 0x11d,0,0x100);
  return this;
}
