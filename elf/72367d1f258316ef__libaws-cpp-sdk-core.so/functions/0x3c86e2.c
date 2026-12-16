// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x3c86e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false> >::~new_allocator() */

new_allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>
* __thiscall
__gnu_cxx::
new_allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>
::~new_allocator(new_allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>
                 *this)

{
  return this;
}
