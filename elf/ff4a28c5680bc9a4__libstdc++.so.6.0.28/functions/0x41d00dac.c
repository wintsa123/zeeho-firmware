// 功能：析构 stringstream 对象。
// 名称：~stringstream
// 地址：0x41d00dac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::__cxx11::stringstream::~stringstream() */

stringstream * __thiscall std::__cxx11::stringstream::~stringstream(stringstream *this)

{
  stringstream *psVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  psVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x41d66724;
  *(undefined4 *)(psVar1 + 0x48) = 0x41d6674c;
  *(undefined4 *)(psVar1 + 8) = 0x41d66738;
  *(undefined ***)(psVar1 + 0xc) = &PTR__stringbuf_41d6656c;
  if (*(stringstream **)(psVar1 + 0x30) != psVar1 + 0x38) {
    operator_delete(*(stringstream **)(psVar1 + 0x30));
  }
  *(undefined ***)(psVar1 + 0xc) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(psVar1 + 0x28));
  *(undefined **)(psVar1 + 8) = &DAT_41d66670;
  *(undefined **)(this + iVar2) = &DAT_41d66698;
  *(undefined4 *)(psVar1 + 4) = 0;
  *(undefined ***)(psVar1 + 0x48) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(psVar1 + 0x48));
  operator_delete(psVar1);
  return psVar1;
}
