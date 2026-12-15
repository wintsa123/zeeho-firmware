// 功能：实现 _M_allocate_map：初始化、分配或创建对象并建立所需关联；调用 _M_get_map_allocator、allocate、allocator。
// 名称：_M_allocate_map
// 地址：0x53ab6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_M_allocate_map(unsigned int) */

undefined4 __thiscall
std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_allocate_map(_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
                *this,uint param_1)

{
  undefined4 uVar1;
  allocator aaStack_14 [8];

  _M_get_map_allocator();
  uVar1 = allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>*>>::allocate
                    (aaStack_14,param_1);
  allocator<std::shared_ptr<OALWorkItem>*>::~allocator
            ((allocator<std::shared_ptr<OALWorkItem>*> *)aaStack_14);
  return uVar1;
}
