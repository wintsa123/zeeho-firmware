// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x41ccb548
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstringstream::wstringstream(std::wstringstream&&) */

wstringstream * __thiscall
std::wstringstream::wstringstream(wstringstream *this,wstringstream *param_1)

{
  wstringstream wVar1;
  int iVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x34);
  ios_base::ios_base(this_00);
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar2 = *(int *)param_1;
  this[0xac] = (wstringstream)0x0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 4) = uVar3;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined **)this = &DAT_41d650c4;
  piVar4 = (ios_base *)(param_1 + iVar2);
  *(undefined **)(this + 0x34) = &DAT_41d650d8;
  ios_base::_M_move(this_00,piVar4);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0xa0));
  uVar3 = *(undefined4 *)(piVar4 + 0x74);
  wVar1 = *(wstringstream *)(piVar4 + 0x78);
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)(piVar4 + 0x70);
  *(undefined4 *)(this + 0xa8) = uVar3;
  this[0xac] = wVar1;
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = 0x41d65150;
  *(undefined4 *)(this + 0x34) = 0x41d65178;
  *(undefined4 *)(this + 8) = 0x41d65164;
  wstreambuf::wstreambuf((wstreambuf *)(this + 0xc),(wstreambuf *)(param_1 + 0xc));
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x30) = uVar3;
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_41d64f98;
  *(undefined4 *)(param_1 + 0x30) = 0x41d6af30;
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 0xc),
                      (wchar_t *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc),0,0);
  *(wstreambuf **)(this + 0xb0) = (wstreambuf *)(this + 0xc);
  return this;
}
