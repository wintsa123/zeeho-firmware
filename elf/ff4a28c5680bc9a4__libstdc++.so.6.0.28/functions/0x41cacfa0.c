// 功能：析构 out_of_range 对象。
// 名称：~out_of_range
// 地址：0x41cacfa0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::out_of_range::~out_of_range() */

out_of_range * __thiscall std::out_of_range::~out_of_range(out_of_range *this)

{
  ~out_of_range(this);
  operator_delete(this);
  return this;
}
