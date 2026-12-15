// 功能：构造 wstringbuf 对象。
// 名称：wstringbuf
// 地址：0x41d04ea8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::wstringbuf(std::_Ios_Openmode) */

wstringbuf * __thiscall std::__cxx11::wstringbuf::wstringbuf(wstringbuf *this,undefined4 param_2)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  locale::locale((locale *)(this + 0x1c));
  *(undefined4 *)(this + 0x20) = param_2;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__wstringbuf_41d6675c;
  *(undefined4 *)(this + 0x2c) = 0;
  *(wstringbuf **)(this + 0x24) = this + 0x2c;
  return this;
}
