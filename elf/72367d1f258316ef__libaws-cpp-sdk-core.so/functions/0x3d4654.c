// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3d4654
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false>
   >::deallocate(std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false>*, unsigned int) */

void __gnu_cxx::
     new_allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>
     ::deallocate(_Hash_node *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
