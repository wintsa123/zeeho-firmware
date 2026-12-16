// 功能：销毁并回收 void*→Aws::Utils::ComponentRegistry::ComponentDescriptor 的一个哈希节点：调用 allocator destroy 后 deallocate(ptr,1)。
// 名称：_M_deallocate_node
// 地址：0x3cef0a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false> >
   >::_M_deallocate_node(std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false>*) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
::_M_deallocate_node
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
           *this,_Hash_node *param_1)

{
  allocator *paVar1;
  pair *ppVar2;

  paVar1 = (allocator *)_M_node_allocator(this);
  ppVar2 = (pair *)_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
                   ::_M_valptr((_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
                                *)param_1);
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
  ::destroy<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>(paVar1,ppVar2)
  ;
  _M_deallocate_node_ptr(this,param_1);
  return;
}
