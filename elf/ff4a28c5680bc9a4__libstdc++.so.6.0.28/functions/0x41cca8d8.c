// 功能：构造 wostringstream 对象。
// 名称：wostringstream
// 地址：0x41cca8d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostringstream::wostringstream(std::wostringstream&&) */

wostringstream * __thiscall
std::wostringstream::wostringstream(wostringstream *this,wostringstream *param_1)

{
  wostringstream wVar1;
  undefined4 uVar2;
  int iVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x2c);
  ios_base::ios_base(this_00);
  iVar3 = *(int *)param_1;
  *(undefined4 *)(this + 0xa0) = 0;
  iVar3 = *(int *)(iVar3 + -0xc);
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xa4] = (wostringstream)0x0;
  piVar4 = (ios_base *)(param_1 + iVar3);
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined **)this = &DAT_41d6503c;
  *(undefined **)(this + 0x2c) = &DAT_41d65050;
  ios_base::_M_move(this_00,piVar4);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0x98));
  uVar2 = *(undefined4 *)(piVar4 + 0x74);
  wVar1 = *(wostringstream *)(piVar4 + 0x78);
  *(undefined4 *)(this + 0x9c) = *(undefined4 *)(piVar4 + 0x70);
  *(undefined4 *)(this + 0xa0) = uVar2;
  this[0xa4] = wVar1;
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)this = 0x41d65074;
  *(undefined4 *)(this + 0x2c) = 0x41d65088;
  wstreambuf::wstreambuf((wstreambuf *)(this + 4),(wstreambuf *)(param_1 + 4));
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x28) = uVar2;
  *(undefined ***)(this + 4) = &PTR__wstringbuf_41d64f98;
  *(undefined4 *)(param_1 + 0x28) = 0x41d6af30;
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 4),
                      (wchar_t *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc),0,0);
  *(wstreambuf **)(this + 0xa8) = (wstreambuf *)(this + 4);
  return this;
}
