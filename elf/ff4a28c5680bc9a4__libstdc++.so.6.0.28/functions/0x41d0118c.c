// 功能：析构 wostringstream 对象。
// 名称：~wostringstream
// 地址：0x41d0118c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::__cxx11::wostringstream::~wostringstream() */

wostringstream * __thiscall std::__cxx11::wostringstream::~wostringstream(wostringstream *this)

{
  wostringstream *pwVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  pwVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x41d66838;
  *(undefined4 *)(pwVar1 + 0x40) = 0x41d6684c;
  *(undefined ***)(pwVar1 + 4) = &PTR__wstringbuf_41d6675c;
  if (*(wostringstream **)(pwVar1 + 0x28) != pwVar1 + 0x30) {
    operator_delete(*(wostringstream **)(pwVar1 + 0x28));
  }
  *(undefined ***)(pwVar1 + 4) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(pwVar1 + 0x20));
  *(undefined **)(this + iVar2) = &DAT_41d66800;
  *(undefined ***)(pwVar1 + 0x40) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(pwVar1 + 0x40));
  operator_delete(pwVar1);
  return pwVar1;
}
