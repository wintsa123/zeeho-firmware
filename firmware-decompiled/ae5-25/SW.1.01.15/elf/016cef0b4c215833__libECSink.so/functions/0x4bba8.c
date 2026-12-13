// 功能：通过过程链接表转发对 std::deque::push_back 的调用。
// 名称：push_back
// 地址：0x4bba8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::push_back
          (deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *this,
          shared_ptr *param_1)

{
  push_back(this,param_1);
  return;
}
