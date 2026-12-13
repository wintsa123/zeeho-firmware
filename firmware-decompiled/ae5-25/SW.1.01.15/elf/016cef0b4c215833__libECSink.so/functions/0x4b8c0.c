// 功能：通过过程链接表转发对 std::deque::pop_front 的调用。
// 名称：pop_front
// 地址：0x4b8c0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::pop_front
          (deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *this)

{
  pop_front(this);
  return;
}
