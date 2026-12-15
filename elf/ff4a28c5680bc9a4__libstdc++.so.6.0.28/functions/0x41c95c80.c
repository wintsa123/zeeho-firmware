// 功能：通过过程链接表转发对 std::bad_function_call::~bad_function_call 的调用。
// 名称：~bad_function_call
// 地址：0x41c95c80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::bad_function_call::~bad_function_call(bad_function_call *this)

{
  ~bad_function_call(this);
  return;
}
