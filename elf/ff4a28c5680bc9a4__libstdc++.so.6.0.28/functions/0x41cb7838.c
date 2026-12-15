// 功能：logic_error：执行赋值操作。
// 名称：operator=
// 地址：0x41cb7838
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::logic_error::TEMPNAMEPLACEHOLDERVALUE(std::logic_error const&) */

logic_error * __thiscall std::logic_error::operator=(logic_error *this,logic_error *param_1)

{
  std::string::assign((string *)(this + 4),(string *)(param_1 + 4));
  return this;
}
