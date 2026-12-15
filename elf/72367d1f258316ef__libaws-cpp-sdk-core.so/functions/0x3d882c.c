// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x3d882c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::__detail::_Hash_node_base*>::~new_allocator() */

new_allocator<std::__detail::_Hash_node_base*> * __thiscall
__gnu_cxx::new_allocator<std::__detail::_Hash_node_base*>::~new_allocator
          (new_allocator<std::__detail::_Hash_node_base*> *this)

{
  return this;
}
