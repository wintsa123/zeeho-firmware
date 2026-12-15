// 功能：析构 bad_array_length 对象。
// 名称：~bad_array_length
// 地址：0x41c9b188
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::bad_array_length::~bad_array_length() */

bad_array_length * __thiscall std::bad_array_length::~bad_array_length(bad_array_length *this)

{
  ~bad_array_length(this);
  operator_delete(this,4);
  return this;
}
