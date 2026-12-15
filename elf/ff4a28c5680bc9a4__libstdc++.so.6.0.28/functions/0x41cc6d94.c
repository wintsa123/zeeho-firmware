// 功能：构造 istringstream 对象。
// 名称：istringstream
// 地址：0x41cc6d94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istringstream::istringstream() */

istringstream * __thiscall std::istringstream::istringstream(istringstream *this)

{
  int iVar1;
  int *in_r1;
  int iVar2;
  int iVar3;

  iVar3 = in_r1[1];
  iVar2 = *(int *)(iVar3 + -0xc);
  iVar1 = in_r1[2];
  *(int *)this = iVar3;
  *(int *)(this + iVar2) = iVar1;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar3 + -0xc)),(streambuf *)0x0);
  iVar2 = in_r1[3];
  iVar1 = *(int *)(*in_r1 + -0xc);
  *(int *)this = *in_r1;
  *(int *)(this + iVar1) = iVar2;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)(this + 8) = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  locale::locale((locale *)(this + 0x24));
  *(undefined4 *)(this + 0x28) = 8;
  iVar1 = *(int *)(*(int *)this + -0xc);
  *(undefined ***)(this + 8) = &PTR__stringbuf_41d64da8;
  *(undefined4 *)(this + 0x2c) = 0x41d6af20;
  ios::init((ios *)(this + iVar1),(streambuf *)(this + 8));
  return this;
}
