// 功能：构造 iostream 对象。
// 名称：iostream
// 地址：0x41ceb9c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::iostream::iostream(std::iostream&&) */

iostream * __thiscall std::iostream::iostream(iostream *this,iostream *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0xc);
  ios_base::ios_base(this_00);
  *(undefined2 *)(this + 0x80) = 0;
  iVar2 = *(int *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 4) = uVar3;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined **)this = &DAT_41d65de4;
  piVar4 = (ios_base *)(param_1 + iVar2);
  *(undefined **)(this + 0xc) = &DAT_41d65df8;
  ios_base::_M_move(this_00,piVar4);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0x78));
  uVar3 = *(undefined4 *)(piVar4 + 0x70);
  uVar1 = *(undefined2 *)(piVar4 + 0x74);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0x7c) = uVar3;
  *(undefined2 *)(this + 0x80) = uVar1;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = 0x41d65e28;
  *(undefined4 *)(this + 8) = 0x41d65e3c;
  *(undefined4 *)(this + 0xc) = 0x41d65e50;
  return this;
}
