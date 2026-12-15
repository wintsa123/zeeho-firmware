// 功能：析构 iostream 对象。
// 名称：~iostream
// 地址：0x41ceb4f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* non-virtual thunk to std::iostream::~iostream() */

iostream * __thiscall std::iostream::~iostream(iostream *this)

{
  *(undefined **)this = &DAT_41d65dbc;
  *(undefined4 *)(this + -4) = 0;
  *(undefined **)(this + -8) = &DAT_41d65de4;
  *(undefined ***)(this + 4) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(this + 4));
  operator_delete(this + -8);
  return this + -8;
}
