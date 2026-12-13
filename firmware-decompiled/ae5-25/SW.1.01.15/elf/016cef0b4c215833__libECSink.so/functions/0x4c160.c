// 功能：通过过程链接表转发对 std::deque::max_size 的调用。
// 名称：max_size
// 地址：0x4c160
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::max_size
          (deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *this)

{
  max_size(this);
  return;
}
