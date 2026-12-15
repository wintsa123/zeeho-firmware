// 功能：wstringstream：执行赋值操作。
// 名称：operator=
// 地址：0x41ccb658
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstringstream::TEMPNAMEPLACEHOLDERVALUE(std::wstringstream&&) */

wstringstream * __thiscall std::wstringstream::operator=(wstringstream *this,wstringstream *param_1)

{
  ios_base iVar1;
  ios_base iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ios_base *this_00;
  ios_base *this_01;
  locale alStack_28 [4];
  locale alStack_24 [8];

  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  ios_base::_M_swap(this_01,this_00);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar3 = *(undefined4 *)(this_01 + 0x70);
  uVar5 = *(undefined4 *)(this_01 + 0x74);
  uVar4 = *(undefined4 *)(this_00 + 0x74);
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  iVar1 = this_00[0x78];
  *(undefined4 *)(this_00 + 0x70) = uVar3;
  iVar2 = this_01[0x78];
  *(undefined4 *)(this_01 + 0x74) = uVar4;
  *(undefined4 *)(this_00 + 0x74) = uVar5;
  uVar4 = *(undefined4 *)(this + 4);
  this_01[0x78] = iVar1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  this_00[0x78] = iVar2;
  *(undefined4 *)(this + 4) = uVar3;
  *(undefined4 *)(param_1 + 4) = uVar4;
  wstreambuf::operator=((wstreambuf *)(this + 0xc),(wstreambuf *)(param_1 + 0xc));
  locale::locale(alStack_24,(locale *)(param_1 + 0x28));
  locale::locale(alStack_28,(locale *)(this + 0x28));
  locale::operator=((locale *)(this + 0x28),alStack_24);
  locale::~locale(alStack_28);
  locale::~locale(alStack_24);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  std::wstring::swap((wstring *)(this + 0x30),(wstring *)(param_1 + 0x30));
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 0xc),*(wchar_t **)(param_1 + 0x30),0,0);
  return this;
}
