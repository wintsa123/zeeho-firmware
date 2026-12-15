// 功能：析构 ostrstream 对象。
// 名称：~ostrstream
// 地址：0x41cae240
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostrstream::~ostrstream() */

ostrstream * __thiscall std::ostrstream::~ostrstream(ostrstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  strstreambuf::~strstreambuf((strstreambuf *)(this + 4));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
