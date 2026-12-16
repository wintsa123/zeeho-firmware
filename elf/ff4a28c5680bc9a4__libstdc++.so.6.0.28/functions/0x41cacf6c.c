// 功能：析构 length_error 对象。
// 名称：~length_error
// 地址：0x41cacf6c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::length_error::~length_error() */

length_error * __thiscall std::length_error::~length_error(length_error *this)

{
  ~length_error(this);
  operator_delete(this);
  return this;
}
