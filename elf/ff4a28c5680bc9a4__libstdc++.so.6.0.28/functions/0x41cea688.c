// 功能：析构 wfilebuf 对象。
// 名称：~wfilebuf
// 地址：0x41cea688
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::~wfilebuf() */

wfilebuf * __thiscall std::wfilebuf::~wfilebuf(wfilebuf *this)

{
  *(undefined ***)this = &PTR__wfilebuf_41d65b30;
  close(this);
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x38));
  *(undefined ***)this = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return this;
}
