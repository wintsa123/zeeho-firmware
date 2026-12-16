// 功能：构造 wostream 对象。
// 名称：wostream
// 地址：0x2865e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wostream::wostream() */

wostream * __thiscall std::wostream::wostream(wostream *this)

{
  ios_base::ios_base((ios_base *)(this + 4));
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  this[0x7c] = (wostream)0x0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)this = 0x328804;
  *(undefined4 *)(this + 4) = 0x328818;
  wios::init((wios *)(this + 4),(wstreambuf *)0x0);
  return this;
}
