// 功能：通过过程链接表转发对 std::regex_error::~regex_error 的调用。
// 名称：~regex_error
// 地址：0x41c964d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::regex_error::~regex_error(regex_error *this)

{
  ~regex_error(this);
  return;
}
