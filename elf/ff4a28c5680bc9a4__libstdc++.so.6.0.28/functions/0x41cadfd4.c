// 功能：析构 istrstream 对象。
// 名称：~istrstream
// 地址：0x41cadfd4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istrstream::~istrstream() */

istrstream * __thiscall std::istrstream::~istrstream(istrstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  strstreambuf::~strstreambuf((strstreambuf *)(this + 8));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  *(undefined4 *)(this + 4) = 0;
  return this;
}
