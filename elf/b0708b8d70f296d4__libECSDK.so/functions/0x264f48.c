// 功能：析构 istream 对象。
// 名称：~istream
// 地址：0x264f48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::~istream() */

void __thiscall std::istream::~istream(istream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  *(undefined4 *)(this + 4) = 0;
  return;
}
