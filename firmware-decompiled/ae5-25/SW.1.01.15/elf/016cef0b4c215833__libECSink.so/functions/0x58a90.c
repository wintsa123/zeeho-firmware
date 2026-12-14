// 功能：实现 _M_pop_front_aux：处理相关业务逻辑；调用 _M_get_Tp_allocator、std::shared_ptr<OALWorkItem>>>:: destroy<std::shared_ptr<OALWorkItem>>、_M_deallocate_node、_M_set_node，读写参数对象字段。
// 名称：_M_pop_front_aux
// 地址：0x58a90
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::deque<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_M_pop_front_aux() */

void __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_pop_front_aux(deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
                 *this)

{
  allocator *paVar1;

  paVar1 = (allocator *)
           _Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
           _M_get_Tp_allocator((_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
                                *)this);
  allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::
  destroy<std::shared_ptr<OALWorkItem>>(paVar1,*(shared_ptr **)(this + 8));
  _Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
  _M_deallocate_node((_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
                      *)this,*(shared_ptr **)(this + 0xc));
  _Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
  ::_M_set_node((_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
                 *)(this + 8),(shared_ptr **)(*(int *)(this + 0x14) + 4));
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  return;
}
