// 功能：析构 strstreambuf 对象。
// 名称：~strstreambuf
// 地址：0x41cad55c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::~strstreambuf() */

strstreambuf * __thiscall std::strstreambuf::~strstreambuf(strstreambuf *this)

{
  *(undefined ***)this = &PTR__strstreambuf_41d63dcc;
  if (((int)((uint)(byte)this[0x28] << 0x1f) < 0) && (-1 < (int)((uint)(byte)this[0x28] << 0x1e))) {
    _M_free(this,*(char **)(this + 4));
  }
  *(undefined ***)this = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x1c));
  return this;
}
