// 功能：构造 runtime_error 对象。
// 名称：runtime_error
// 地址：0x41cb7884
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::runtime_error::runtime_error(std::runtime_error const&) */

runtime_error * __thiscall
std::runtime_error::runtime_error(runtime_error *this,runtime_error *param_1)

{
  *(undefined ***)this = &PTR__runtime_error_41d63c20;
  std::string::string((string *)(this + 4),(string *)(param_1 + 4));
  return this;
}
