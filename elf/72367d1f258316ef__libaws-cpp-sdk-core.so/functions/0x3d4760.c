// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
// 地址：0x3d4760
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false> > >::destroy<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>
   >(std::allocator<std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false> >&, std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>*) */

void std::
     allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
     ::destroy<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
               (allocator *param_1,pair *param_2)

{
  __gnu_cxx::
  new_allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>
  ::destroy<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
            ((pair *)param_1);
  return;
}
