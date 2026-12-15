// 功能：析构 wfstream 对象。
// 名称：~wfstream
// 地址：0x27073c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfstream::~wfstream() */

wfstream * __thiscall std::wfstream::~wfstream(wfstream *this)

{
  *(undefined4 *)(this + 0x98) = 0x327de4;
  *(undefined4 *)this = 0x327dbc;
  *(undefined4 *)(this + 8) = 0x327dd0;
  *(undefined ***)(this + 0xc) = &PTR__wfilebuf_00327c04;
  wfilebuf::close((wfilebuf *)(this + 0xc));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x44));
  *(undefined ***)(this + 0xc) = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(this + 0x28));
  *(undefined **)(this + 8) = &DAT_00327d08;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00327d30;
  *(undefined ***)(this + 0x98) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(this + 0x98));
  operator_delete(this);
  return this;
}
