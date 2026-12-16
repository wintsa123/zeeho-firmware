// 功能：构造 wfstream 对象。
// 名称：wfstream
// 地址：0x41ce9770
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfstream::wfstream(std::__cxx11::string const&, std::_Ios_Openmode) */

wfstream * __thiscall
std::wfstream::wfstream(wfstream *this,int *param_1,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  wfilebuf *this_00;

  iVar1 = param_1[2];
  iVar3 = param_1[3];
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar2) = iVar3;
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar1 + -0xc)),(wstreambuf *)0x0);
  iVar2 = param_1[5];
  iVar1 = *(int *)(param_1[4] + -0xc);
  *(int *)(this + 8) = param_1[4];
  *(int *)(this + iVar1 + 8) = iVar2;
  wios::init((wios *)(this + iVar1 + 8),(wstreambuf *)0x0);
  this_00 = (wfilebuf *)(this + 0xc);
  iVar1 = param_1[6];
  iVar3 = param_1[7];
  iVar2 = *(int *)(param_1[1] + -0xc);
  *(int *)this = param_1[1];
  *(int *)(this + iVar2) = iVar1;
  *(int *)(this + 8) = iVar3;
  iVar3 = *param_1;
  iVar1 = param_1[8];
  iVar2 = param_1[9];
  *(int *)this = iVar3;
  *(int *)(this + *(int *)(iVar3 + -0xc)) = iVar1;
  *(int *)(this + 8) = iVar2;
  wfilebuf::wfilebuf(this_00);
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)this_00);
  iVar1 = wfilebuf::open(this_00,*param_3,param_4);
  if (iVar1 == 0) {
    wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return this;
  }
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),0);
  return this;
}
