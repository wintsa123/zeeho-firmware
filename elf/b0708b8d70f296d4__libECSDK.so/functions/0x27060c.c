// 功能：析构 wfstream 对象。
// 名称：~wfstream
// 地址：0x27060c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::wfstream::~wfstream() */

wfstream * __thiscall std::wfstream::~wfstream(wfstream *this)

{
  wfstream *pwVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  pwVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x327dbc;
  *(undefined4 *)(pwVar1 + 0x98) = 0x327de4;
  *(undefined4 *)(pwVar1 + 8) = 0x327dd0;
  *(undefined ***)(pwVar1 + 0xc) = &PTR__wfilebuf_00327c04;
  wfilebuf::close((wfilebuf *)(pwVar1 + 0xc));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(pwVar1 + 0x44));
  *(undefined ***)(pwVar1 + 0xc) = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(pwVar1 + 0x28));
  *(undefined **)(pwVar1 + 8) = &DAT_00327d08;
  *(undefined **)(this + iVar2) = &DAT_00327d30;
  *(undefined4 *)(pwVar1 + 4) = 0;
  *(undefined ***)(pwVar1 + 0x98) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(pwVar1 + 0x98));
  operator_delete(pwVar1);
  return pwVar1;
}
