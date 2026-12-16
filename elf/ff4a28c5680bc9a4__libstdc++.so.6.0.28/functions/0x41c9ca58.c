// 功能：析构 nested_exception 对象。
// 名称：~nested_exception
// 地址：0x41c9ca58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::nested_exception::~nested_exception() */

nested_exception * __thiscall std::nested_exception::~nested_exception(nested_exception *this)

{
  ~nested_exception(this);
  operator_delete(this,8);
  return this;
}
