// 功能：构造 ostrstream 对象。
// 名称：ostrstream
// 地址：0x41cae020
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostrstream::ostrstream() */

ostrstream * __thiscall std::ostrstream::ostrstream(ostrstream *this)

{
  int iVar1;
  int *in_r1;
  int iVar2;

  iVar2 = in_r1[2];
  iVar1 = *(int *)(in_r1[1] + -0xc);
  *(int *)this = in_r1[1];
  *(int *)(this + iVar1) = iVar2;
  ios::init((ios *)(this + iVar1),(streambuf *)0x0);
  iVar2 = in_r1[3];
  iVar1 = *(int *)(*in_r1 + -0xc);
  *(int *)this = *in_r1;
  *(int *)(this + iVar1) = iVar2;
  strstreambuf::strstreambuf((strstreambuf *)(this + 4),0);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 4));
  return this;
}
