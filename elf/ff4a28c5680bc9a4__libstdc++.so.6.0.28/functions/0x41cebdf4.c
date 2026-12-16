// 功能：构造 wiostream 对象。
// 名称：wiostream
// 地址：0x41cebdf4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wiostream::wiostream(std::wiostream&&) */

wiostream * __thiscall std::wiostream::wiostream(wiostream *this,wiostream *param_1)

{
  wiostream wVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ios_base *piVar5;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0xc);
  ios_base::ios_base(this_00);
  uVar4 = *(undefined4 *)(param_1 + 4);
  iVar2 = *(int *)param_1;
  this[0x84] = (wiostream)0x0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 4) = uVar4;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined **)this = &DAT_41d65e8c;
  piVar5 = (ios_base *)(param_1 + iVar2);
  *(undefined **)(this + 0xc) = &DAT_41d65ea0;
  ios_base::_M_move(this_00,piVar5);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0x78));
  uVar4 = *(undefined4 *)(piVar5 + 0x70);
  uVar3 = *(undefined4 *)(piVar5 + 0x74);
  wVar1 = *(wiostream *)(piVar5 + 0x78);
  *(undefined4 *)(piVar5 + 0x70) = 0;
  *(undefined4 *)(this + 0x7c) = uVar4;
  *(undefined4 *)(this + 0x80) = uVar3;
  this[0x84] = wVar1;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = 0x41d65ed0;
  *(undefined4 *)(this + 8) = 0x41d65ee4;
  *(undefined4 *)(this + 0xc) = 0x41d65ef8;
  return this;
}
