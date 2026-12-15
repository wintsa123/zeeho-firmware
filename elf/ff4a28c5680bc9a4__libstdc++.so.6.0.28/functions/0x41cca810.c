// 功能：构造 wostringstream 对象。
// 名称：wostringstream
// 地址：0x41cca810
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostringstream::wostringstream(std::wostringstream&&) */

wostringstream * __thiscall
std::wostringstream::wostringstream(wostringstream *this,wostringstream *param_1)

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
  iVar3 = *(int *)param_1;
  *(undefined4 *)(this_00 + 0x74) = *(undefined4 *)(piVar4 + 0x74);
  iVar1 = piVar4[0x78];
  iVar5 = *(int *)(iVar3 + -0xc);
  *(undefined4 *)(this_00 + 0x70) = uVar2;
  this_00[0x78] = iVar1;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this_00 + 0x7c) = 0;
  *(int *)this = iVar3;
  *(undefined4 *)(this + iVar5) = uVar2;
  wstreambuf::wstreambuf((wstreambuf *)(this + 4),(wstreambuf *)(in_r2 + 1));
  iVar3 = in_r2[10];
  *(int *)(this + 0x24) = in_r2[9];
  *(int *)(this + 0x28) = iVar3;
  *(undefined ***)(this + 4) = &PTR__wstringbuf_41d64f98;
  in_r2[10] = 0x41d6af30;
  wstringbuf::_M_sync((wstringbuf *)(in_r2 + 1),
                      (wchar_t *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc),0,0);
  *(wstreambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = (wstreambuf *)(this + 4);
  return this;
}
