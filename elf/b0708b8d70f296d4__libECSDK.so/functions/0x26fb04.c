// 功能：构造 wfstream 对象。
// 名称：wfstream
// 地址：0x26fb04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfstream::wfstream(std::__cxx11::string const&, std::_Ios_Openmode) */

wfstream * __thiscall std::wfstream::wfstream(wfstream *this,undefined4 *param_1,undefined4 param_3)

{
  int iVar1;
  wios *pwVar2;
  ios_base *this_00;
  wfilebuf *this_01;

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
  this_01 = (wfilebuf *)(this + 0xc);
  *(undefined4 *)this = 0x327dbc;
  *(undefined4 *)(this + 0x98) = 0x327de4;
  *(undefined4 *)(this + 8) = 0x327dd0;
  wfilebuf::wfilebuf(this_01);
  wios::init((wios *)this_00,(wstreambuf *)this_01);
  iVar1 = wfilebuf::open(this_01,*param_1,param_3);
  pwVar2 = (wios *)(this + *(int *)(*(int *)this + -0xc));
  if (iVar1 == 0) {
    wios::clear(pwVar2,*(uint *)(pwVar2 + 0x14) | 4);
    return this;
  }
  wios::clear(pwVar2,0);
  return this;
}
