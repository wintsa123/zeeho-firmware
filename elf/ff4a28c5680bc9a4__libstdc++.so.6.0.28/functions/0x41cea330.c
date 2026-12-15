// 功能：析构 wofstream 对象。
// 名称：~wofstream
// 地址：0x41cea330
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wofstream::~wofstream() */

wofstream * __thiscall std::wofstream::~wofstream(wofstream *this)

{
  *(undefined4 *)this = 0x41d65c0c;
  *(undefined4 *)(this + 0x90) = 0x41d65c20;
  *(undefined ***)(this + 4) = &PTR__wfilebuf_41d65b30;
  wfilebuf::close((wfilebuf *)(this + 4));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x3c));
  *(undefined ***)(this + 4) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(this + 0x20));
  *(undefined **)this = &DAT_41d65bd4;
  *(undefined ***)(this + 0x90) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(this + 0x90));
  operator_delete(this);
  return this;
}
