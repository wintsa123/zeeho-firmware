// 功能：析构 ofstream 对象。
// 名称：~ofstream
// 地址：0x26ee64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::ofstream::~ofstream() */

ofstream * __thiscall std::ofstream::~ofstream(ofstream *this)

{
  ofstream *poVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  poVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x327af0;
  *(undefined4 *)(poVar1 + 0x8c) = 0x327b04;
  *(undefined ***)(poVar1 + 4) = &PTR__filebuf_00327a14;
  filebuf::close((filebuf *)(poVar1 + 4));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(poVar1 + 0x3c));
  *(undefined ***)(poVar1 + 4) = &PTR__streambuf_00328858;
  locale::~locale((locale *)(poVar1 + 0x20));
  *(undefined **)(this + iVar2) = &DAT_00327ab8;
  *(undefined ***)(poVar1 + 0x8c) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(poVar1 + 0x8c));
  operator_delete(poVar1);
  return poVar1;
}
