// 功能：通过过程链接表转发对 std::vector::erase 的调用。
// 名称：erase
// 地址：0x2f8d4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
erase(void)

{
  erase();
  return;
}
