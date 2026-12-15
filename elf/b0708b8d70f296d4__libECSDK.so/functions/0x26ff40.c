// 功能：构造 wfstream 对象。
// 名称：wfstream
// 地址：0x26ff40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfstream::wfstream(std::__cxx11::string const&, std::_Ios_Openmode) */

wfstream * __thiscall
std::wfstream::wfstream(wfstream *this,int *param_1,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  wios *pwVar3;
  wfilebuf *this_00;

  iVar1 = param_1[2];
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar2) = param_1[3];
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar1 + -0xc)),(wstreambuf *)0x0);
  iVar1 = param_1[4];
  *(int *)(this + 8) = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(int *)(this + iVar1 + 8) = param_1[5];
  wios::init((wios *)(this + iVar1 + 8),(wstreambuf *)0x0);
  iVar1 = param_1[1];
  this_00 = (wfilebuf *)(this + 0xc);
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_1[6];
  *(int *)(this + 8) = param_1[7];
  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_1[8];
  *(int *)(this + 8) = param_1[9];
  wfilebuf::wfilebuf(this_00);
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)this_00);
  iVar1 = wfilebuf::open(this_00,*param_3,param_4);
  pwVar3 = (wios *)(this + *(int *)(*(int *)this + -0xc));
  if (iVar1 == 0) {
    wios::clear(pwVar3,*(uint *)(pwVar3 + 0x14) | 4);
    return this;
  }
  wios::clear(pwVar3,0);
  return this;
}
