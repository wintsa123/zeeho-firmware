// 功能：构造 wifstream 对象。
// 名称：wifstream
// 地址：0x26cf50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wifstream::wifstream(std::wifstream&&) */

wifstream * __thiscall std::wifstream::wifstream(wifstream *this,wifstream *param_1)

{
  wifstream wVar1;
  undefined4 uVar2;
  int iVar3;
  ios_base *piVar4;
  ios_base *this_00;
  undefined4 uVar5;

  this_00 = (ios_base *)(this + 0x94);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  this[0x10c] = (wifstream)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined **)this = &DAT_00327c48;
  iVar3 = *(int *)param_1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined **)(this + 0x94) = &DAT_00327c5c;
  piVar4 = (ios_base *)(param_1 + *(int *)(iVar3 + -0xc));
  ios_base::_M_move(this_00,piVar4);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0x100));
  uVar5 = *(undefined4 *)(piVar4 + 0x70);
  uVar2 = *(undefined4 *)(piVar4 + 0x74);
  wVar1 = *(wifstream *)(piVar4 + 0x78);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x108) = uVar2;
  this[0x10c] = wVar1;
  *(undefined4 *)(this + 0x104) = uVar5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = 0x327c80;
  *(undefined4 *)(this + 0x94) = 0x327c94;
  wfilebuf::wfilebuf((wfilebuf *)(this + 8),(wfilebuf *)(param_1 + 8));
  *(wfilebuf **)(this + 0x110) = (wfilebuf *)(this + 8);
  return this;
}
