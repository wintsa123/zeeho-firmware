// 功能：构造 wifstream 对象。
// 名称：wifstream
// 地址：0x41ce9d90
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wifstream::wifstream(std::__cxx11::string const&, std::_Ios_Openmode) */

wifstream * __thiscall
std::wifstream::wifstream(wifstream *this,int *param_1,undefined4 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  wfilebuf *this_00;

  iVar1 = param_1[1];
  iVar3 = param_1[2];
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar2) = iVar3;
  this_00 = (wfilebuf *)(this + 8);
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar1 + -0xc)),(wstreambuf *)0x0);
  iVar1 = param_1[3];
  iVar2 = *(int *)(*param_1 + -0xc);
  *(int *)this = *param_1;
  *(int *)(this + iVar2) = iVar1;
  wfilebuf::wfilebuf(this_00);
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)this_00);
  iVar1 = wfilebuf::open(this_00,*param_3,param_4 | 8);
  if (iVar1 == 0) {
    wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 4);
    return this;
  }
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),0);
  return this;
}
