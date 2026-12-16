// 功能：构造 wifstream 对象。
// 名称：wifstream
// 地址：0x41ce9c10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wifstream::wifstream(std::__cxx11::string const&, std::_Ios_Openmode) */

wifstream * __thiscall std::wifstream::wifstream(wifstream *this,undefined4 *param_1,uint param_3)

{
  int iVar1;
  ios_base *this_00;
  wfilebuf *this_01;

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
  this_01 = (wfilebuf *)(this + 8);
  *(undefined4 *)this = 0x41d65bac;
  *(undefined4 *)(this + 0x94) = 0x41d65bc0;
  wfilebuf::wfilebuf(this_01);
  wios::init((wios *)this_00,(wstreambuf *)this_01);
  iVar1 = wfilebuf::open(this_01,*param_1,param_3 | 8);
  if (iVar1 == 0) {
    wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return this;
  }
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),0);
  return this;
}
