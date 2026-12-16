// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<std::function<void()>*>
// 地址：0x2ee1a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator<std::function<void()>**>::allocator<std::function<void()>*>(allocator *param_1)

{
  allocator<std::function<void()>*>(param_1);
  return;
}
