// 功能：析构 stringstream 对象。
// 名称：~stringstream
// 地址：0x41d04688
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringstream::~stringstream() */

stringstream * __thiscall std::__cxx11::stringstream::~stringstream(stringstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[8];
  *(int *)(this + 8) = in_r1[9];
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_41d6656c;
  if (*(stringstream **)(this + 0x30) != this + 0x38) {
    operator_delete(*(stringstream **)(this + 0x30));
  }
  *(undefined ***)(this + 0xc) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x28));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[6];
  *(int *)(this + 8) = in_r1[7];
  iVar1 = *(int *)(in_r1[4] + -0xc);
  *(int *)(this + 8) = in_r1[4];
  *(int *)(this + iVar1 + 8) = in_r1[5];
  iVar1 = in_r1[2];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  *(undefined4 *)(this + 4) = 0;
  return this;
}
