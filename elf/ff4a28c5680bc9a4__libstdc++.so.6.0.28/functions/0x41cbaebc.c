// 功能：析构 system_error 对象。
// 名称：~system_error
// 地址：0x41cbaebc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::system_error::~system_error() */

system_error * __thiscall std::system_error::~system_error(system_error *this)

{
  *(undefined ***)this = &PTR__system_error_41d64584;
  runtime_error::~runtime_error((runtime_error *)this);
  return this;
}
