// 功能：析构 ostream 对象。
// 名称：~ostream
// 地址：0x2848dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::ostream::~ostream() */

ostream * __thiscall std::ostream::~ostream(ostream *this)

{
  int iVar1;
  ostream *poVar2;

  iVar1 = *(int *)(*(int *)this + -0xc);
  *(undefined4 *)(this + iVar1) = 0x3287d4;
  poVar2 = this + iVar1;
  *(undefined ***)(poVar2 + 4) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(poVar2 + 4));
  operator_delete(poVar2);
  return poVar2;
}
