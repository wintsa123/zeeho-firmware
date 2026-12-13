// 功能：通过过程链接表转发对 std::deque::_M_reserve_map_at_back 的调用。
// 名称：_M_reserve_map_at_back
// 地址：0x4d78c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_reserve_map_at_back
          (deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *this,
          uint param_1)

{
  _M_reserve_map_at_back(this,param_1);
  return;
}
