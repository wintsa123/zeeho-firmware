// 功能：析构 wiostream 对象。
// 名称：~wiostream
// 地址：0x41cebc44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wiostream::~wiostream() */

void __thiscall std::wiostream::~wiostream(wiostream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[5];
  *(int *)(this + 8) = in_r1[6];
  iVar1 = *(int *)(in_r1[3] + -0xc);
  *(int *)(this + 8) = in_r1[3];
  *(int *)(this + iVar1 + 8) = in_r1[4];
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  *(undefined4 *)(this + 4) = 0;
  return;
}
