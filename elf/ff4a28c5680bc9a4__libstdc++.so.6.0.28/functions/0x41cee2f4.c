// 功能：构造 wistream 对象。
// 名称：wistream
// 地址：0x41cee2f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::wistream(std::wistream&&) */

wistream * __thiscall std::wistream::wistream(wistream *this,wistream *param_1)

{
  wistream wVar1;
  int iVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 8);
  ios_base::ios_base(this_00);
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar2 = *(int *)param_1;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x80] = (wistream)0x0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 4) = uVar3;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined4 *)this = 0x41d65f84;
  piVar4 = (ios_base *)(param_1 + iVar2);
  *(undefined4 *)(this + 8) = 0x41d65f98;
  ios_base::_M_move(this_00,piVar4);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0x74));
  uVar3 = *(undefined4 *)(piVar4 + 0x74);
  wVar1 = *(wistream *)(piVar4 + 0x78);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(piVar4 + 0x70);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(this + 0x7c) = uVar3;
  this[0x80] = wVar1;
  return this;
}
