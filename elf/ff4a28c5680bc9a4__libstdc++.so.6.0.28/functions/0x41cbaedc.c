// 功能：析构 system_error 对象。
// 名称：~system_error
// 地址：0x41cbaedc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::system_error::~system_error() */

system_error * __thiscall std::system_error::~system_error(system_error *this)

{
  ~system_error(this);
  operator_delete(this);
  return this;
}
