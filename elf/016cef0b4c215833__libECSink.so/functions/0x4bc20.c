// 功能：通过过程链接表转发对 std::_Deque_base::_M_allocate_node 的调用。
// 名称：_M_allocate_node
// 地址：0x4bc20
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_allocate_node(_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
                 *this)

{
  _M_allocate_node(this);
  return;
}
