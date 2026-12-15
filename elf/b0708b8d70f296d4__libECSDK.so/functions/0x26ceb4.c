// 功能：构造 wifstream 对象。
// 名称：wifstream
// 地址：0x26ceb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wifstream::wifstream(std::wifstream&&) */

wifstream * __thiscall std::wifstream::wifstream(wifstream *this,wifstream *param_1)

{
  ios_base iVar1;
  int iVar2;
  int *in_r2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ios_base *this_00;
  ios_base *piVar7;

  iVar5 = *(int *)(param_1 + 4);
  iVar6 = in_r2[1];
  iVar2 = *(int *)(iVar5 + -0xc);
  *(int *)this = iVar5;
  iVar3 = *in_r2;
  *(undefined4 *)(this + iVar2) = *(undefined4 *)(param_1 + 8);
  *(int *)(this + 4) = iVar6;
  this_00 = (ios_base *)(this + *(int *)(iVar5 + -0xc));
  piVar7 = (ios_base *)(*(int *)(iVar3 + -0xc) + (int)in_r2);
  ios_base::_M_move(this_00,piVar7);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar4 = *(undefined4 *)(piVar7 + 0x70);
  *(undefined4 *)(piVar7 + 0x70) = 0;
  iVar1 = piVar7[0x78];
  *(undefined4 *)(this_00 + 0x70) = uVar4;
  uVar4 = *(undefined4 *)(piVar7 + 0x74);
  *(undefined4 *)(this_00 + 0x7c) = 0;
  *(undefined4 *)(this_00 + 0x74) = uVar4;
  iVar2 = *(int *)param_1;
  this_00[0x78] = iVar1;
  in_r2[1] = 0;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 0xc);
  wfilebuf::wfilebuf((wfilebuf *)(this + 8),(wfilebuf *)(in_r2 + 2));
  *(wfilebuf **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = (wfilebuf *)(this + 8);
  return this;
}
