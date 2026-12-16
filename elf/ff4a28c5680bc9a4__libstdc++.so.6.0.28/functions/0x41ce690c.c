// 功能：构造 wifstream 对象。
// 名称：wifstream
// 地址：0x41ce690c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wifstream::wifstream(std::wifstream&&) */

wifstream * __thiscall std::wifstream::wifstream(wifstream *this,wifstream *param_1)

{
  wifstream wVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ios_base *piVar5;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x94);
  ios_base::ios_base(this_00);
  uVar4 = *(undefined4 *)(param_1 + 4);
  iVar2 = *(int *)param_1;
  this[0x10c] = (wifstream)0x0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 4) = uVar4;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined **)this = &DAT_41d65b74;
  piVar5 = (ios_base *)(param_1 + iVar2);
  *(undefined **)(this + 0x94) = &DAT_41d65b88;
  ios_base::_M_move(this_00,piVar5);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0x100));
  uVar4 = *(undefined4 *)(piVar5 + 0x70);
  uVar3 = *(undefined4 *)(piVar5 + 0x74);
  wVar1 = *(wifstream *)(piVar5 + 0x78);
  *(undefined4 *)(piVar5 + 0x70) = 0;
  *(undefined4 *)(this + 0x104) = uVar4;
  *(undefined4 *)(this + 0x108) = uVar3;
  this[0x10c] = wVar1;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = 0x41d65bac;
  *(undefined4 *)(this + 0x94) = 0x41d65bc0;
  wfilebuf::wfilebuf((wfilebuf *)(this + 8),(wfilebuf *)(param_1 + 8));
  *(wfilebuf **)(this + 0x110) = (wfilebuf *)(this + 8);
  return this;
}
