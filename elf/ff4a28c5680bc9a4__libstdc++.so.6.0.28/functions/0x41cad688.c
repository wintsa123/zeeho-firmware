// 功能：析构 ostrstream 对象。
// 名称：~ostrstream
// 地址：0x41cad688
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostrstream::~ostrstream() */

ostrstream * __thiscall std::ostrstream::~ostrstream(ostrstream *this)

{
  *(undefined4 *)this = 0x41d63da8;
  *(undefined4 *)(this + 0x30) = 0x41d63dbc;
  strstreambuf::~strstreambuf((strstreambuf *)(this + 4));
  *(undefined **)this = &DAT_41d63c9c;
  *(undefined ***)(this + 0x30) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(this + 0x30));
  return this;
}
