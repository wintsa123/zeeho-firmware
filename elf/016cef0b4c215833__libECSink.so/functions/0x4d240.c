// 功能：通过过程链接表转发对 std::deque::front 的调用。
// 名称：front
// 地址：0x4d240
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::front
               (void)

{
  front();
  return;
}
