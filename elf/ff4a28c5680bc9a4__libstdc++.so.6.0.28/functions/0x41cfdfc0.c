// 功能：构造 ostream 对象。
// 名称：ostream
// 地址：0x41cfdfc0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::ostream() */

ostream * __thiscall std::ostream::ostream(ostream *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar2 = in_r1[1];
  iVar1 = *(int *)(*in_r1 + -0xc);
  *(int *)this = *in_r1;
  *(int *)(this + iVar1) = iVar2;
  ios::init((ios *)(this + iVar1),(streambuf *)0x0);
  return this;
}
