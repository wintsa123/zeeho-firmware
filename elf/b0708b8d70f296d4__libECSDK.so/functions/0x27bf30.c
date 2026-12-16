// 功能：析构 ostringstream 对象。
// 名称：~ostringstream
// 地址：0x27bf30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::__cxx11::ostringstream::~ostringstream() */

ostringstream * __thiscall std::__cxx11::ostringstream::~ostringstream(ostringstream *this)

{
  ostringstream *poVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + -0xc);
  poVar1 = this + iVar2;
  *(undefined4 *)(this + iVar2) = 0x328464;
  *(undefined4 *)(poVar1 + 0x40) = 0x328478;
  *(undefined ***)(poVar1 + 4) = &PTR__stringbuf_00328388;
  if (*(ostringstream **)(poVar1 + 0x28) != poVar1 + 0x30) {
    operator_delete(*(ostringstream **)(poVar1 + 0x28));
  }
  *(undefined ***)(poVar1 + 4) = &PTR__streambuf_00328858;
  locale::~locale((locale *)(poVar1 + 0x20));
  *(undefined **)(this + iVar2) = &DAT_0032842c;
  *(undefined ***)(poVar1 + 0x40) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(poVar1 + 0x40));
  operator_delete(poVar1);
  return poVar1;
}
