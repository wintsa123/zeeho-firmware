// 功能：通过过程链接表转发对 std::system_error::~system_error 的调用。
// 名称：~system_error
// 地址：0x41c95a24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::system_error::~system_error(system_error *this)

{
  ~system_error(this);
  return;
}
