// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<std::allocator<OALController>,ECIntegration*>
// 地址：0x4d7e0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<OALController>::shared_ptr<std::allocator<OALController>,ECIntegration*>(void)

{
  shared_ptr<std::allocator<OALController>,ECIntegration*>();
  return;
}
