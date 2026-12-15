// 功能：析构 wostream 对象。
// 名称：~wostream
// 地址：0x2849b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::wostream::~wostream() */

wostream * __thiscall std::wostream::~wostream(wostream *this)

{
  int iVar1;
  wostream *pwVar2;

  iVar1 = *(int *)(*(int *)this + -0xc);
  *(undefined4 *)(this + iVar1) = 0x328804;
  pwVar2 = this + iVar1;
  *(undefined ***)(pwVar2 + 4) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(pwVar2 + 4));
  operator_delete(pwVar2);
  return pwVar2;
}
