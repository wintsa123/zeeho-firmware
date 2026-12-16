// 功能：通过过程链接表转发对 std::random_device::operator() 的调用。
// 名称：operator()
// 地址：0x309b24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::random_device::operator()(random_device *this)

{
  operator()(this);
  return;
}
