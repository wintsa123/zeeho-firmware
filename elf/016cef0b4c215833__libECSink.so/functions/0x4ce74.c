// 功能：通过过程链接表转发对 std::deque::size 的调用。
// 名称：size
// 地址：0x4ce74
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::size
          (deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *this)

{
  size(this);
  return;
}
