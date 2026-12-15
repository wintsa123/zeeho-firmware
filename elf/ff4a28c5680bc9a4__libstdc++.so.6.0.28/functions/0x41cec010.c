// 功能：析构 istream 对象。
// 名称：~istream
// 地址：0x41cec010
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::istream::~istream() */

istream * __thiscall std::istream::~istream(istream *this)

{
  istream *piVar1;

  piVar1 = this + *(int *)(*(int *)this + -0xc);
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = 0x41d65f54;
  *(undefined4 *)(piVar1 + 4) = 0;
  *(undefined ***)(piVar1 + 8) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(piVar1 + 8));
  operator_delete(piVar1);
  return piVar1;
}
