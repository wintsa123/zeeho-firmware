// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x3da3c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false> >::max_size() const */

undefined4
__gnu_cxx::
new_allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>
::max_size(void)

{
  return 0x7ffffff;
}
