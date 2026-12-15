// 功能：析构 wstringstream 对象。
// 名称：~wstringstream
// 地址：0x41d00f70
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::__cxx11::wstringstream::~wstringstream() */

wstringstream * __thiscall std::__cxx11::wstringstream::~wstringstream(wstringstream *this)

{
  wstringstream *pwVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  pwVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x41d66914;
  *(undefined4 *)(pwVar1 + 0x48) = 0x41d6693c;
  *(undefined4 *)(pwVar1 + 8) = 0x41d66928;
  *(undefined ***)(pwVar1 + 0xc) = &PTR__wstringbuf_41d6675c;
  if (*(wstringstream **)(pwVar1 + 0x30) != pwVar1 + 0x38) {
    operator_delete(*(wstringstream **)(pwVar1 + 0x30));
  }
  *(undefined ***)(pwVar1 + 0xc) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(pwVar1 + 0x28));
  *(undefined **)(pwVar1 + 8) = &DAT_41d66860;
  *(undefined **)(this + iVar2) = &DAT_41d66888;
  *(undefined4 *)(pwVar1 + 4) = 0;
  *(undefined ***)(pwVar1 + 0x48) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(pwVar1 + 0x48));
  operator_delete(pwVar1);
  return pwVar1;
}
