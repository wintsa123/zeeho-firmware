// 功能：析构 wiostream 对象。
// 名称：~wiostream
// 地址：0x29b088
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::wiostream::~wiostream() */

wiostream * __thiscall std::wiostream::~wiostream(wiostream *this)

{
  wiostream *pwVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  pwVar1 = this + iVar2;
  *(undefined **)(pwVar1 + 8) = &DAT_00328e14;
  *(undefined **)(this + iVar2) = &DAT_00328e3c;
  *(undefined4 *)(pwVar1 + 4) = 0;
  *(undefined ***)(pwVar1 + 0xc) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(pwVar1 + 0xc));
  operator_delete(pwVar1);
  return pwVar1;
}
