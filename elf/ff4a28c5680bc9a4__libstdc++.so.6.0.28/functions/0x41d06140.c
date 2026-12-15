// 功能：析构 wistringstream 对象。
// 名称：~wistringstream
// 地址：0x41d06140
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::~wistringstream() */

wistringstream * __thiscall std::__cxx11::wistringstream::~wistringstream(wistringstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  *(undefined ***)(this + 8) = &PTR__wstringbuf_41d6675c;
  if (*(wistringstream **)(this + 0x2c) != this + 0x34) {
    operator_delete(*(wistringstream **)(this + 0x2c));
  }
  *(undefined ***)(this + 8) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(this + 0x24));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  *(undefined4 *)(this + 4) = 0;
  return this;
}
