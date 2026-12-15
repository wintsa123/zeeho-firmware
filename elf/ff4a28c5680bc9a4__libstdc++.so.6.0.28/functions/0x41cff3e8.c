// 功能：构造 wostream 对象。
// 名称：wostream
// 地址：0x41cff3e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::wostream(std::wstreambuf*) */

wostream * __thiscall std::wostream::wostream(wostream *this,wstreambuf *param_1)

{
  wstreambuf *in_r2;
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = *(int *)(*(int *)param_1 + -0xc);
  *(int *)this = *(int *)param_1;
  *(undefined4 *)(this + iVar1) = uVar2;
  wios::init((wios *)(this + iVar1),in_r2);
  return this;
}
