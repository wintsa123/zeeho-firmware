// 功能：runtime_error：执行赋值操作。
// 名称：operator=
// 地址：0x41cb78a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::runtime_error::TEMPNAMEPLACEHOLDERVALUE(std::runtime_error const&) */

runtime_error * __thiscall std::runtime_error::operator=(runtime_error *this,runtime_error *param_1)

{
  std::string::assign((string *)(this + 4),(string *)(param_1 + 4));
  return this;
}
