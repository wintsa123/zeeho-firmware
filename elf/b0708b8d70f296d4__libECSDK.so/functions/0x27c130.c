// 功能：析构 stringstream 对象。
// 名称：~stringstream
// 地址：0x27c130
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::__cxx11::stringstream::~stringstream() */

stringstream * __thiscall std::__cxx11::stringstream::~stringstream(stringstream *this)

{
  stringstream *psVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  psVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x328540;
  *(undefined4 *)(psVar1 + 0x48) = 0x328568;
  *(undefined4 *)(psVar1 + 8) = 0x328554;
  *(undefined ***)(psVar1 + 0xc) = &PTR__stringbuf_00328388;
  if (*(stringstream **)(psVar1 + 0x30) != psVar1 + 0x38) {
    operator_delete(*(stringstream **)(psVar1 + 0x30));
  }
  *(undefined ***)(psVar1 + 0xc) = &PTR__streambuf_00328858;
  locale::~locale((locale *)(psVar1 + 0x28));
  *(undefined **)(psVar1 + 8) = &DAT_0032848c;
  *(undefined **)(this + iVar2) = &DAT_003284b4;
  *(undefined4 *)(psVar1 + 4) = 0;
  *(undefined ***)(psVar1 + 0x48) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(psVar1 + 0x48));
  operator_delete(psVar1);
  return psVar1;
}
