// 功能：构造 wfstream 对象。
// 名称：wfstream
// 地址：0x41cc4a28
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfstream::wfstream(std::string const&, std::_Ios_Openmode) */

wfstream * __thiscall std::wfstream::wfstream(wfstream *this,undefined4 *param_1,undefined4 param_3)

{
  int iVar1;
  wfilebuf *this_00;

  ios_base::ios_base((ios_base *)(this + 0x98));
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  this[0x110] = (wfstream)0x0;
  *(undefined ***)(this + 0x98) = &PTR__wios_41d65d90;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined **)this = &DAT_41d65c5c;
  *(undefined **)(this + 0x98) = &DAT_41d65c70;
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + 0x98),(wstreambuf *)0x0);
  *(undefined **)(this + 8) = &DAT_41d65c34;
  *(undefined **)(this + 0x98) = &DAT_41d65c48;
  wios::init((wios *)(this + 0x98),(wstreambuf *)0x0);
  this_00 = (wfilebuf *)(this + 0xc);
  *(undefined **)(this + 0x98) = &DAT_41d65cac;
  *(undefined4 *)this = 0x41d65ce8;
  *(undefined4 *)(this + 0x98) = 0x41d65d10;
  *(undefined4 *)(this + 8) = 0x41d65cfc;
  wfilebuf::wfilebuf(this_00);
  wios::init((wios *)(this + 0x98),(wstreambuf *)this_00);
  iVar1 = wfilebuf::open(this_00,*param_1,param_3);
  if (iVar1 == 0) {
    wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return this;
  }
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),0);
  return this;
}
