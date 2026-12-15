// 功能：构造 wostream 对象。
// 名称：wostream
// 地址：0x286214
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wostream::wostream(std::wstreambuf*) */

wostream * __thiscall std::wostream::wostream(wostream *this,wstreambuf *param_1)

{
  wstreambuf *in_r2;
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(undefined4 *)(this + iVar1) = *(undefined4 *)(param_1 + 4);
  wios::init((wios *)(this + iVar1),in_r2);
  return this;
}
