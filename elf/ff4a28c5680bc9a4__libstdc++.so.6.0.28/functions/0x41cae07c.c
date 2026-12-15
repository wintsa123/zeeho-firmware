// 功能：构造 ostrstream 对象。
// 名称：ostrstream
// 地址：0x41cae07c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostrstream::ostrstream() */

ostrstream * __thiscall std::ostrstream::ostrstream(ostrstream *this)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x30);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined2 *)(this + 0xa4) = 0;
  *(undefined **)this = &DAT_41d63c9c;
  *(undefined **)(this + 0x30) = &DAT_41d63cb0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x41d63da8;
  *(undefined4 *)(this + 0x30) = 0x41d63dbc;
  strstreambuf::strstreambuf((strstreambuf *)(this + 4),0);
  ios::init((ios *)this_00,(streambuf *)(this + 4));
  return this;
}
