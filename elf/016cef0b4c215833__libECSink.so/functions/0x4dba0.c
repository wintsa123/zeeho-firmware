// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<std::shared_ptr<OALWorkItem>const&>
// 地址：0x4dba0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_push_back_aux<std::shared_ptr<OALWorkItem>const&>
          (deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *this,
          shared_ptr *param_1)

{
  _M_push_back_aux<std::shared_ptr<OALWorkItem>const&>(this,param_1);
  return;
}
