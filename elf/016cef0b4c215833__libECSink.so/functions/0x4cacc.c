// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<std::shared_ptr<OALWorkItem>>
// 地址：0x4cacc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::allocator<std::shared_ptr<OALWorkItem>*>::allocator<std::shared_ptr<OALWorkItem>>
               (allocator *param_1)

{
  allocator<std::shared_ptr<OALWorkItem>>(param_1);
  return;
}
