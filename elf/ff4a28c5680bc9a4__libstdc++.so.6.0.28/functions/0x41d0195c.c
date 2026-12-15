// 功能：析构 ostringstream 对象。
// 名称：~ostringstream
// 地址：0x41d0195c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::~ostringstream() */

ostringstream * __thiscall std::__cxx11::ostringstream::~ostringstream(ostringstream *this)

{
  *(undefined4 *)this = 0x41d66648;
  *(undefined4 *)(this + 0x40) = 0x41d6665c;
  *(undefined ***)(this + 4) = &PTR__stringbuf_41d6656c;
  if (*(ostringstream **)(this + 0x28) != this + 0x30) {
    operator_delete(*(ostringstream **)(this + 0x28));
  }
  *(undefined ***)(this + 4) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x20));
  *(undefined **)this = &DAT_41d66610;
  *(undefined ***)(this + 0x40) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(this + 0x40));
  operator_delete(this);
  return this;
}
