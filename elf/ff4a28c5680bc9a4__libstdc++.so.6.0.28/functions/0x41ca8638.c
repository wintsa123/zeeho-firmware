// 功能：析构 stringbuf 对象。
// 名称：~stringbuf
// 地址：0x41ca8638
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::~stringbuf() */

stringbuf * __thiscall std::__cxx11::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined ***)this = &PTR__stringbuf_41d6656c;
  if (*(stringbuf **)(this + 0x24) != this + 0x2c) {
    operator_delete(*(stringbuf **)(this + 0x24));
  }
  *(undefined ***)this = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return this;
}
