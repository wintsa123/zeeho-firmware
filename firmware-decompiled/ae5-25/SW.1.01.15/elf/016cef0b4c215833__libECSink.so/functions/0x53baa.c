// 功能：功能未能确认；可见对 _M_get_Tp_allocator 的调用。
// 名称：_M_get_map_allocator
// 地址：0x53baa
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_M_get_map_allocator() const */

allocator *
std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_get_map_allocator(void)

{
  allocator *in_r0;
  _Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *in_r1;

  _M_get_Tp_allocator(in_r1);
  allocator<std::shared_ptr<OALWorkItem>*>::allocator<std::shared_ptr<OALWorkItem>>(in_r0);
  return in_r0;
}
