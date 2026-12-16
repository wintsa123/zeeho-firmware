// 功能：通过过程链接表转发对 std::promise::set_value 的调用。
// 名称：set_value
// 地址：0x302690
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::promise<void>::set_value(promise<void> *this)

{
  set_value(this);
  return;
}
