// 功能：构造 wistream 对象。
// 名称：wistream
// 地址：0x41cee244
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::wistream() */

wistream * __thiscall std::wistream::wistream(wistream *this)

{
  ios_base::ios_base((ios_base *)(this + 8));
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x80] = (wistream)0x0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0x41d65f84;
  *(undefined4 *)(this + 8) = 0x41d65f98;
  wios::init((wios *)(this + 8),(wstreambuf *)0x0);
  return this;
}
