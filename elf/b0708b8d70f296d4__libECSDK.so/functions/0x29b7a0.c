// 功能：构造 wiostream 对象。
// 名称：wiostream
// 地址：0x29b7a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wiostream::wiostream(std::wiostream&&) */

wiostream * __thiscall std::wiostream::wiostream(wiostream *this,wiostream *param_1)

{
  ios_base iVar1;
  int iVar2;
  int *in_r2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ios_base *this_00;
  ios_base *piVar6;

  iVar5 = *(int *)(param_1 + 4);
  iVar2 = in_r2[1];
  *(int *)this = iVar5;
  iVar3 = *in_r2;
  *(undefined4 *)(this + *(int *)(iVar5 + -0xc)) = *(undefined4 *)(param_1 + 8);
  *(int *)(this + 4) = iVar2;
  this_00 = (ios_base *)(this + *(int *)(iVar5 + -0xc));
  piVar6 = (ios_base *)(*(int *)(iVar3 + -0xc) + (int)in_r2);
  ios_base::_M_move(this_00,piVar6);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar4 = *(undefined4 *)(piVar6 + 0x70);
  *(undefined4 *)(piVar6 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar4;
  uVar4 = *(undefined4 *)(piVar6 + 0x74);
  iVar1 = piVar6[0x78];
  *(undefined4 *)(this_00 + 0x7c) = 0;
  iVar2 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(this_00 + 0x74) = uVar4;
  this_00[0x78] = iVar1;
  in_r2[1] = 0;
  iVar3 = *(int *)(iVar2 + -0xc);
  *(int *)(this + 8) = iVar2;
  *(undefined4 *)(this + iVar3 + 8) = *(undefined4 *)(param_1 + 0x10);
  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x18);
  return this;
}
