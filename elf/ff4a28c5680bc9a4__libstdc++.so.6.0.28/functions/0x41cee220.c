// 功能：构造 wistream 对象。
// 名称：wistream
// 地址：0x41cee220
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::wistream() */

wistream * __thiscall std::wistream::wistream(wistream *this)

{
  int iVar1;
  int *in_r1;
  int iVar2;
  int iVar3;

  iVar2 = *in_r1;
  iVar1 = in_r1[1];
  iVar3 = *(int *)(iVar2 + -0xc);
  *(int *)this = iVar2;
  *(int *)(this + iVar3) = iVar1;
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar2 + -0xc)),(wstreambuf *)0x0);
  return this;
}
