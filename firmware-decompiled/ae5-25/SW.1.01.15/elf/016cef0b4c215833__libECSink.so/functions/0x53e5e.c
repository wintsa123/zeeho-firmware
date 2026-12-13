// 功能：_Deque_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0x53e5e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_M_get_Tp_allocator() const */

_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> * __thiscall
std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_get_Tp_allocator(_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
                    *this)

{
  return this;
}
