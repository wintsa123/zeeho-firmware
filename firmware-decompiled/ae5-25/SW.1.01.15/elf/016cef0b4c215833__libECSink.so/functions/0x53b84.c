// 功能：实现 _M_deallocate_node：处理相关业务逻辑；调用 __deque_buf_size、deallocate。
// 名称：_M_deallocate_node
// 地址：0x53b84
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_M_deallocate_node(std::shared_ptr<OALWorkItem>*) */

void __thiscall
std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_deallocate_node(_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
                   *this,shared_ptr *param_1)

{
  uint uVar1;

  uVar1 = __deque_buf_size(8);
  allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::deallocate
            ((allocator *)this,param_1,uVar1);
  return;
}
