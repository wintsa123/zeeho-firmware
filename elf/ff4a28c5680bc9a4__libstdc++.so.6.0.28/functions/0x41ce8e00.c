// 功能：构造 wifstream 对象。
// 名称：wifstream
// 地址：0x41ce8e00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wifstream::wifstream() */

wifstream * __thiscall std::wifstream::wifstream(wifstream *this)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x94);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  this[0x10c] = (wifstream)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d65b74;
  *(undefined **)(this + 0x94) = &DAT_41d65b88;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x41d65bac;
  *(undefined4 *)(this + 0x94) = 0x41d65bc0;
  wfilebuf::wfilebuf((wfilebuf *)(this + 8));
  wios::init((wios *)this_00,(wstreambuf *)(this + 8));
  return this;
}
