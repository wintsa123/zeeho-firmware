// 功能：构造 wfstream 对象。
// 名称：wfstream
// 地址：0x26f4d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfstream::wfstream() */

wfstream * __thiscall std::wfstream::wfstream(wfstream *this)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x98);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  this[0x110] = (wfstream)0x0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00327d30;
  *(undefined **)(this + 0x98) = &DAT_00327d44;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined **)(this + 8) = &DAT_00327d08;
  *(undefined **)(this + 0x98) = &DAT_00327d1c;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x327dbc;
  *(undefined4 *)(this + 0x98) = 0x327de4;
  *(undefined4 *)(this + 8) = 0x327dd0;
  wfilebuf::wfilebuf((wfilebuf *)(this + 0xc));
  wios::init((wios *)this_00,(wstreambuf *)(this + 0xc));
  return this;
}
