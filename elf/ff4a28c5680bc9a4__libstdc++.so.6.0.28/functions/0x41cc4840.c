// 功能：构造 wofstream 对象。
// 名称：wofstream
// 地址：0x41cc4840
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wofstream::wofstream(std::string const&, std::_Ios_Openmode) */

wofstream * __thiscall std::wofstream::wofstream(wofstream *this,undefined4 *param_1,uint param_3)

{
  int iVar1;
  wfilebuf *this_00;

  ios_base::ios_base((ios_base *)(this + 0x90));
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  this[0x108] = (wofstream)0x0;
  *(undefined ***)(this + 0x90) = &PTR__wios_41d65d90;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined **)this = &DAT_41d65bd4;
  *(undefined **)(this + 0x90) = &DAT_41d65be8;
  wios::init((wios *)(this + 0x90),(wstreambuf *)0x0);
  this_00 = (wfilebuf *)(this + 4);
  *(undefined4 *)this = 0x41d65c0c;
  *(undefined4 *)(this + 0x90) = 0x41d65c20;
  wfilebuf::wfilebuf(this_00);
  wios::init((wios *)(this + 0x90),(wstreambuf *)this_00);
  iVar1 = wfilebuf::open(this_00,*param_1,param_3 | 0x10);
  if (iVar1 == 0) {
    wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return this;
  }
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),0);
  return this;
}
