// 功能：构造 wofstream 对象。
// 名称：wofstream
// 地址：0x2701a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wofstream::wofstream(std::__cxx11::string const&, std::_Ios_Openmode) */

wofstream * __thiscall
std::wofstream::wofstream(wofstream *this,int *param_1,undefined4 *param_3,uint param_4)

{
  int iVar1;
  wios *pwVar2;
  wfilebuf *this_00;

  iVar1 = param_1[1];
  this_00 = (wfilebuf *)(this + 4);
  *(int *)this = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(int *)(this + iVar1) = param_1[2];
  wios::init((wios *)(this + iVar1),(wstreambuf *)0x0);
  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_1[3];
  wfilebuf::wfilebuf(this_00);
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)this_00);
  iVar1 = wfilebuf::open(this_00,*param_3,param_4 | 0x10);
  pwVar2 = (wios *)(this + *(int *)(*(int *)this + -0xc));
  if (iVar1 == 0) {
    wios::clear(pwVar2,*(uint *)(pwVar2 + 0x14) | 4);
    return this;
  }
  wios::clear(pwVar2,0);
  return this;
}
