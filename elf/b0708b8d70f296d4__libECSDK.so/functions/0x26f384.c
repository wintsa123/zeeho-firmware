// 功能：构造 wofstream 对象。
// 名称：wofstream
// 地址：0x26f384
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wofstream::wofstream() */

wofstream * __thiscall std::wofstream::wofstream(wofstream *this)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x90);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  this[0x108] = (wofstream)0x0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined **)this = &DAT_00327ca8;
  *(undefined **)(this + 0x90) = &DAT_00327cbc;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x327ce0;
  *(undefined4 *)(this + 0x90) = 0x327cf4;
  wfilebuf::wfilebuf((wfilebuf *)(this + 4));
  wios::init((wios *)this_00,(wstreambuf *)(this + 4));
  return this;
}
