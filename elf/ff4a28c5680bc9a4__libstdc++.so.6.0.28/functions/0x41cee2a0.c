// 功能：构造 wistream 对象。
// 名称：wistream
// 地址：0x41cee2a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::wistream(std::wistream&&) */

wistream * __thiscall std::wistream::wistream(wistream *this,wistream *param_1)

{
  ios_base iVar1;
  int iVar2;
  int iVar3;
  int *in_r2;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ios_base *this_00;
  ios_base *piVar7;
  undefined4 uVar8;

  iVar5 = *(int *)param_1;
  uVar6 = *(undefined4 *)(param_1 + 4);
  iVar3 = in_r2[1];
  iVar4 = *in_r2;
  iVar2 = *(int *)(iVar5 + -0xc);
  *(int *)this = iVar5;
  *(undefined4 *)(this + iVar2) = uVar6;
  *(int *)(this + 4) = iVar3;
  this_00 = (ios_base *)(this + *(int *)(iVar5 + -0xc));
  piVar7 = (ios_base *)(*(int *)(iVar4 + -0xc) + (int)in_r2);
  ios_base::_M_move(this_00,piVar7);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar8 = *(undefined4 *)(piVar7 + 0x70);
  uVar6 = *(undefined4 *)(piVar7 + 0x74);
  iVar1 = piVar7[0x78];
  *(undefined4 *)(piVar7 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar8;
  *(undefined4 *)(this_00 + 0x74) = uVar6;
  this_00[0x78] = iVar1;
  *(undefined4 *)(this_00 + 0x7c) = 0;
  in_r2[1] = 0;
  return this;
}
