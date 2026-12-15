// 功能：实现 _M_create_nodes：初始化、分配或创建对象并建立所需关联；调用 _M_allocate_node，包含循环遍历。
// 名称：_M_create_nodes
// 地址：0x53b00
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_M_create_nodes(std::shared_ptr<OALWorkItem>**, std::shared_ptr<OALWorkItem>**) */

void __thiscall
std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_create_nodes(_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
                *this,shared_ptr **param_1,shared_ptr **param_2)

{
  shared_ptr *psVar1;
  shared_ptr **local_c;

  for (local_c = param_1; local_c < param_2; local_c = local_c + 1) {
    psVar1 = (shared_ptr *)_M_allocate_node(this);
    *local_c = psVar1;
  }
  return;
}
