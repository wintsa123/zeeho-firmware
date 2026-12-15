// 功能：析构 overflow_error 对象。
// 名称：~overflow_error
// 地址：0x41cad070
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::overflow_error::~overflow_error() */

overflow_error * __thiscall std::overflow_error::~overflow_error(overflow_error *this)

{
  *(undefined ***)this = &PTR__overflow_error_41d63c34;
  runtime_error::~runtime_error((runtime_error *)this);
  return this;
}
