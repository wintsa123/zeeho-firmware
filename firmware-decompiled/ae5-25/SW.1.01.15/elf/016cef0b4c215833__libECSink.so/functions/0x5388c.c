// 功能：实现 _M_deallocate_map：处理相关业务逻辑；调用 _M_get_map_allocator、deallocate、allocator。
// 名称：_M_deallocate_map
// 地址：0x5388c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_M_deallocate_map(std::shared_ptr<OALWorkItem>**, unsigned int) */

void __thiscall
std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_deallocate_map(_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
                  *this,shared_ptr **param_1,uint param_2)

{
  allocator aaStack_c [4];

  _M_get_map_allocator();
  allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>*>>::deallocate
            (aaStack_c,param_1,param_2);
  allocator<std::shared_ptr<OALWorkItem>*>::~allocator
            ((allocator<std::shared_ptr<OALWorkItem>*> *)aaStack_c);
  return;
}
