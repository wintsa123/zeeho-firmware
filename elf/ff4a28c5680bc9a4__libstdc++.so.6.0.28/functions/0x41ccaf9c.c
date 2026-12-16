// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x41ccaf9c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstringstream::wstringstream(std::_Ios_Openmode) */

wstringstream * __thiscall std::wstringstream::wstringstream(wstringstream *this,undefined4 param_2)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x34);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  this[0xac] = (wstringstream)0x0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d650c4;
  *(undefined **)(this + 0x34) = &DAT_41d650d8;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined **)(this + 8) = &DAT_41d6509c;
  *(undefined **)(this + 0x34) = &DAT_41d650b0;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x41d65150;
  *(undefined4 *)(this + 0x34) = 0x41d65178;
  *(undefined4 *)(this + 8) = 0x41d65164;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)(this + 0xc) = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  *(undefined4 *)(this + 0x2c) = param_2;
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_41d64f98;
  *(undefined4 *)(this + 0x30) = 0x41d6af30;
  wios::init((wios *)this_00,(wstreambuf *)(this + 0xc));
  return this;
}
