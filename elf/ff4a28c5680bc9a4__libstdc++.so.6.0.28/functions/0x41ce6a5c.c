// 功能：构造 wofstream 对象。
// 名称：wofstream
// 地址：0x41ce6a5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wofstream::wofstream(std::wofstream&&) */

wofstream * __thiscall std::wofstream::wofstream(wofstream *this,wofstream *param_1)

{
  ios_base iVar1;
  int *in_r2;
  undefined4 uVar2;
  int iVar3;
  ios_base *this_00;
  ios_base *piVar4;
  int iVar5;

  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar3 = *(int *)(*(int *)(param_1 + 4) + -0xc);
  piVar4 = (ios_base *)(*(int *)(*in_r2 + -0xc) + (int)in_r2);
  *(int *)this = *(int *)(param_1 + 4);
  this_00 = (ios_base *)(this + iVar3);
  *(undefined4 *)(this + iVar3) = uVar2;
  ios_base::_M_move(this_00,piVar4);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar2 = *(undefined4 *)(piVar4 + 0x70);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  iVar1 = piVar4[0x78];
  *(undefined4 *)(this_00 + 0x74) = *(undefined4 *)(piVar4 + 0x74);
  iVar3 = *(int *)param_1;
  *(undefined4 *)(this_00 + 0x70) = uVar2;
  iVar5 = *(int *)(iVar3 + -0xc);
  this_00[0x78] = iVar1;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this_00 + 0x7c) = 0;
  *(int *)this = iVar3;
  *(undefined4 *)(this + iVar5) = uVar2;
  wfilebuf::wfilebuf((wfilebuf *)(this + 4),(wfilebuf *)(in_r2 + 1));
  *(wfilebuf **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = (wfilebuf *)(this + 4);
  return this;
}
