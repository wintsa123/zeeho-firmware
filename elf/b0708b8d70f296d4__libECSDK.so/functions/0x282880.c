// 功能：构造 wostringstream 对象。
// 名称：wostringstream
// 地址：0x282880
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::wostringstream(std::_Ios_Openmode) */

wostringstream * __thiscall
std::__cxx11::wostringstream::wostringstream(wostringstream *this,uint param_2)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x40);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  this[0xb8] = (wostringstream)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined **)this = &DAT_0032861c;
  *(undefined **)(this + 0x40) = &DAT_00328630;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x328654;
  *(undefined4 *)(this + 0x40) = 0x328668;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)(this + 4) = &PTR__wstreambuf_00328898;
  *(undefined4 *)(this + 0x1c) = 0;
  locale::locale((locale *)(this + 0x20));
  *(uint *)(this + 0x24) = param_2 | 0x10;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined ***)(this + 4) = &PTR__wstringbuf_00328578;
  *(wostringstream **)(this + 0x28) = this + 0x30;
  wios::init((wios *)this_00,(wstreambuf *)(this + 4));
  return this;
}
