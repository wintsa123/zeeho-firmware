// 功能：析构 wfstream 对象。
// 名称：~wfstream
// 地址：0x41ce9f40
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::wfstream::~wfstream() */

wfstream * __thiscall std::wfstream::~wfstream(wfstream *this)

{
  wfstream *pwVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  pwVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x41d65ce8;
  *(undefined4 *)(pwVar1 + 0x98) = 0x41d65d10;
  *(undefined4 *)(pwVar1 + 8) = 0x41d65cfc;
  *(undefined ***)(pwVar1 + 0xc) = &PTR__wfilebuf_41d65b30;
  wfilebuf::close((wfilebuf *)(pwVar1 + 0xc));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(pwVar1 + 0x44));
  *(undefined ***)(pwVar1 + 0xc) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(pwVar1 + 0x28));
  *(undefined **)(pwVar1 + 8) = &DAT_41d65c34;
  *(undefined **)(this + iVar2) = &DAT_41d65c5c;
  *(undefined4 *)(pwVar1 + 4) = 0;
  *(undefined ***)(pwVar1 + 0x98) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(pwVar1 + 0x98));
  operator_delete(pwVar1);
  return pwVar1;
}
