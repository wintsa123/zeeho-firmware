// 功能：析构 ifstream 对象。
// 名称：~ifstream
// 地址：0x26e808
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::ifstream::~ifstream() */

ifstream * __thiscall std::ifstream::~ifstream(ifstream *this)

{
  ifstream *piVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  piVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x327a90;
  *(undefined4 *)(piVar1 + 0x90) = 0x327aa4;
  *(undefined ***)(piVar1 + 8) = &PTR__filebuf_00327a14;
  filebuf::close((filebuf *)(piVar1 + 8));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(piVar1 + 0x40));
  *(undefined ***)(piVar1 + 8) = &PTR__streambuf_00328858;
  locale::~locale((locale *)(piVar1 + 0x24));
  *(undefined **)(this + iVar2) = &DAT_00327a58;
  *(undefined4 *)(piVar1 + 4) = 0;
  *(undefined ***)(piVar1 + 0x90) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(piVar1 + 0x90));
  operator_delete(piVar1);
  return piVar1;
}
