// 功能：析构 ostream 对象。
// 名称：~ostream
// 地址：0x41cfdb08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::ostream::~ostream() */

ostream * __thiscall std::ostream::~ostream(ostream *this)

{
  ostream *poVar1;

  poVar1 = this + *(int *)(*(int *)this + -0xc);
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = 0x41d664e8;
  *(undefined ***)(poVar1 + 4) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(poVar1 + 4));
  operator_delete(poVar1);
  return poVar1;
}
