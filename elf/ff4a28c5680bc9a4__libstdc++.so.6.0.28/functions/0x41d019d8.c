// 功能：构造 stringbuf 对象。
// 名称：stringbuf
// 地址：0x41d019d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::stringbuf() */

stringbuf * __thiscall std::__cxx11::stringbuf::stringbuf(stringbuf *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  locale::locale((locale *)(this + 0x1c));
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (stringbuf)0x0;
  *(undefined ***)this = &PTR__stringbuf_41d6656c;
  *(undefined4 *)(this + 0x20) = 0x18;
  *(stringbuf **)(this + 0x24) = this + 0x2c;
  return this;
}
