// 功能：析构 strstream 对象。
// 名称：~strstream
// 地址：0x41cad734
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstream::~strstream() */

strstream * __thiscall std::strstream::~strstream(strstream *this)

{
  *(undefined4 *)this = 0x41d63e10;
  *(undefined4 *)(this + 0x38) = 0x41d63e38;
  *(undefined4 *)(this + 8) = 0x41d63e24;
  strstreambuf::~strstreambuf((strstreambuf *)(this + 0xc));
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)(this + 8) = &DAT_41d63c9c;
  *(undefined **)this = &DAT_41d63d00;
  *(undefined ***)(this + 0x38) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(this + 0x38));
  return this;
}
