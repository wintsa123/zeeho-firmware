// 功能：构造 wostringstream 对象。
// 名称：wostringstream
// 地址：0x41cca474
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostringstream::wostringstream(std::_Ios_Openmode) */

wostringstream * __thiscall std::wostringstream::wostringstream(wostringstream *this,uint param_2)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x2c);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  this[0xa4] = (wostringstream)0x0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined **)this = &DAT_41d6503c;
  *(undefined **)(this + 0x2c) = &DAT_41d65050;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x41d65074;
  *(undefined4 *)(this + 0x2c) = 0x41d65088;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)(this + 4) = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  locale::locale((locale *)(this + 0x20));
  *(uint *)(this + 0x24) = param_2 | 0x10;
  *(undefined ***)(this + 4) = &PTR__wstringbuf_41d64f98;
  *(undefined4 *)(this + 0x28) = 0x41d6af30;
  wios::init((wios *)this_00,(wstreambuf *)(this + 4));
  return this;
}
