// 功能：析构 future_error 对象。
// 名称：~future_error
// 地址：0x41cb9cb0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::future_error::~future_error() */

future_error * __thiscall std::future_error::~future_error(future_error *this)

{
  ~future_error(this);
  operator_delete(this);
  return this;
}
