// 功能：析构 ofstream 对象。
// 名称：~ofstream
// 地址：0x41ce89fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ofstream::~ofstream() */

ofstream * __thiscall std::ofstream::~ofstream(ofstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  *(undefined ***)(this + 4) = &PTR__filebuf_41d65940;
  filebuf::close((filebuf *)(this + 4));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x3c));
  *(undefined ***)(this + 4) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x20));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
