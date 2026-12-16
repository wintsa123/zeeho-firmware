// 功能：wofstream：交换对象内容。
// 名称：swap
// 地址：0x41ce6ba8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wofstream::swap(std::wofstream&) */

void __thiscall std::wofstream::swap(wofstream *this,wofstream *param_1)

{
  ios_base iVar1;
  ios_base iVar2;
  undefined4 uVar3;
  ios_base *this_00;
  ios_base *this_01;
  undefined4 uVar4;
  undefined4 uVar5;

  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  ios_base::_M_swap(this_01,this_00);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar3 = *(undefined4 *)(this_01 + 0x70);
  uVar5 = *(undefined4 *)(this_01 + 0x74);
  uVar4 = *(undefined4 *)(this_00 + 0x74);
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  iVar1 = this_01[0x78];
  *(undefined4 *)(this_00 + 0x70) = uVar3;
  iVar2 = this_00[0x78];
  *(undefined4 *)(this_01 + 0x74) = uVar4;
  *(undefined4 *)(this_00 + 0x74) = uVar5;
  this_01[0x78] = iVar2;
  this_00[0x78] = iVar1;
  wfilebuf::swap((wfilebuf *)(this + 4),(wfilebuf *)(param_1 + 4));
  return;
}
