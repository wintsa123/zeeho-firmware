// 功能：析构 regex_error 对象。
// 名称：~regex_error
// 地址：0x41cbaa94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::regex_error::~regex_error() */

regex_error * __thiscall std::regex_error::~regex_error(regex_error *this)

{
  *(undefined ***)this = &PTR__regex_error_41d644a4;
  runtime_error::~runtime_error((runtime_error *)this);
  return this;
}
