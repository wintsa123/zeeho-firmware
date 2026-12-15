// 功能：析构 facet 对象。
// 名称：~facet
// 地址：0x41caa354
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::facet::~facet() */

facet * __thiscall std::locale::facet::~facet(facet *this)

{
  ~facet(this);
  operator_delete(this);
  return this;
}
