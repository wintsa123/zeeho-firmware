// 功能：功能未能确认；可见对 _M_deallocate_node 的调用。
// 名称：_M_destroy_nodes
// 地址：0x53858
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_M_destroy_nodes(std::shared_ptr<OALWorkItem>**, std::shared_ptr<OALWorkItem>**) */

void __thiscall
std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_destroy_nodes(_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
                 *this,shared_ptr **param_1,shared_ptr **param_2)

{
  shared_ptr **local_c;

  for (local_c = param_1; local_c < param_2; local_c = local_c + 1) {
    _M_deallocate_node(this,*local_c);
  }
  return;
}
