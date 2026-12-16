// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0xd03b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__detail::_Hash_node_base*>::~allocator() */

allocator<std::__detail::_Hash_node_base*> * __thiscall
std::allocator<std::__detail::_Hash_node_base*>::~allocator
          (allocator<std::__detail::_Hash_node_base*> *this)

{
  __gnu_cxx::new_allocator<std::__detail::_Hash_node_base*>::~new_allocator
            ((new_allocator<std::__detail::_Hash_node_base*> *)this);
  return this;
}
