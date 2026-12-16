// 功能：构造 regex_error 对象。
// 名称：regex_error
// 地址：0x41cbaac8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::regex_error::regex_error(std::regex_constants::error_type) */

regex_error * __thiscall std::regex_error::regex_error(regex_error *this,undefined4 param_2)

{
  runtime_error::runtime_error((runtime_error *)this,"regex_error");
  *(undefined4 *)(this + 8) = param_2;
  *(undefined ***)this = &PTR__regex_error_41d644a4;
  return this;
}
