// 功能：析构 wistream 对象。
// 名称：~wistream
// 地址：0x41cee1a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::~wistream() */

void __thiscall std::wistream::~wistream(wistream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  *(undefined4 *)(this + 4) = 0;
  return;
}
