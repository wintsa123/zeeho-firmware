// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x41d07750
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::wstringstream(std::_Ios_Openmode) */

wstringstream * __thiscall
std::__cxx11::wstringstream::wstringstream(wstringstream *this,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = param_2[2];
  iVar3 = param_2[3];
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar2) = iVar3;
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar1 + -0xc)),(wstreambuf *)0x0);
  iVar2 = param_2[5];
  iVar1 = *(int *)(param_2[4] + -0xc);
  *(int *)(this + 8) = param_2[4];
  *(int *)(this + iVar1 + 8) = iVar2;
  wios::init((wios *)(this + iVar1 + 8),(wstreambuf *)0x0);
  iVar2 = param_2[6];
  iVar3 = param_2[7];
  iVar1 = *(int *)(param_2[1] + -0xc);
  *(int *)this = param_2[1];
  *(int *)(this + iVar1) = iVar2;
  *(int *)(this + 8) = iVar3;
  iVar2 = param_2[8];
  iVar3 = param_2[9];
  iVar1 = *(int *)(*param_2 + -0xc);
  *(int *)this = *param_2;
  *(int *)(this + iVar1) = iVar2;
  *(int *)(this + 8) = iVar3;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)(this + 0xc) = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  iVar1 = *(int *)(*(int *)this + -0xc);
  *(undefined4 *)(this + 0x2c) = param_3;
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_41d6675c;
  *(wstringstream **)(this + 0x30) = this + 0x38;
  wios::init((wios *)(this + iVar1),(wstreambuf *)(this + 0xc));
  return this;
}
