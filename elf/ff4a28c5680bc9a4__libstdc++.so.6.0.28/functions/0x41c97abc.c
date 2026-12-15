// 功能：通过过程链接表转发对 std::range_error::~range_error 的调用。
// 名称：~range_error
// 地址：0x41c97abc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::range_error::~range_error(range_error *this)

{
  ~range_error(this);
  return;
}
