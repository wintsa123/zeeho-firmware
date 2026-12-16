// 功能：析构 istringstream 对象。
// 名称：~istringstream
// 地址：0x41d02c08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::~istringstream() */

istringstream * __thiscall std::__cxx11::istringstream::~istringstream(istringstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  *(undefined ***)(this + 8) = &PTR__stringbuf_41d6656c;
  if (*(istringstream **)(this + 0x2c) != this + 0x34) {
    operator_delete(*(istringstream **)(this + 0x2c));
  }
  *(undefined ***)(this + 8) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x24));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  *(undefined4 *)(this + 4) = 0;
  return this;
}
