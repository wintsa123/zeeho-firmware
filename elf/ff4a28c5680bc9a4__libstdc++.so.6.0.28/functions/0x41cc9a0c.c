// 功能：构造 wistringstream 对象。
// 名称：wistringstream
// 地址：0x41cc9a0c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistringstream::wistringstream(std::_Ios_Openmode) */

wistringstream * __thiscall std::wistringstream::wistringstream(wistringstream *this,uint param_2)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x30);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  this[0xa8] = (wistringstream)0x0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d64fdc;
  *(undefined **)(this + 0x30) = &DAT_41d64ff0;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x41d65014;
  *(undefined4 *)(this + 0x30) = 0x41d65028;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)(this + 8) = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  locale::locale((locale *)(this + 0x24));
  *(uint *)(this + 0x28) = param_2 | 8;
  *(undefined ***)(this + 8) = &PTR__wstringbuf_41d64f98;
  *(undefined4 *)(this + 0x2c) = 0x41d6af30;
  wios::init((wios *)this_00,(wstreambuf *)(this + 8));
  return this;
}
