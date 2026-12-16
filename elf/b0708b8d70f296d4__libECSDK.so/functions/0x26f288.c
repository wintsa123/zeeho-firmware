// 功能：构造 wifstream 对象。
// 名称：wifstream
// 地址：0x26f288
// 组件：libECSDK.so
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
  *(undefined **)this = &DAT_00327c48;
  *(undefined **)(this + 0x94) = &DAT_00327c5c;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x327c80;
  *(undefined4 *)(this + 0x94) = 0x327c94;
  wfilebuf::wfilebuf((wfilebuf *)(this + 8));
  wios::init((wios *)this_00,(wstreambuf *)(this + 8));
  return this;
}
