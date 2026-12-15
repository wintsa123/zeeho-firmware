// 功能：析构 wstringbuf 对象。
// 名称：~wstringbuf
// 地址：0x41ca8dac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::~wstringbuf() */

wstringbuf * __thiscall std::__cxx11::wstringbuf::~wstringbuf(wstringbuf *this)

{
  *(undefined ***)this = &PTR__wstringbuf_41d6675c;
  if (*(wstringbuf **)(this + 0x24) != this + 0x2c) {
    operator_delete(*(wstringbuf **)(this + 0x24));
  }
  *(undefined ***)this = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return this;
}
