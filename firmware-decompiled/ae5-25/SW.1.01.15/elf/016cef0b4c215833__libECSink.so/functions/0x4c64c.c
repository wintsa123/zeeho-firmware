// 功能：通过过程链接表转发对 std::deque::begin 的调用。
// 名称：begin
// 地址：0x4c64c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::begin
               (void)

{
  begin();
  return;
}
