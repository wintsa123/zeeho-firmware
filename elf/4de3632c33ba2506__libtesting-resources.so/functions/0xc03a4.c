// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0xc03a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >::~allocator() */

allocator<std::__detail::_Hash_node<std::__cxx11::string,true>> * __thiscall
std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>::~allocator
          (allocator<std::__detail::_Hash_node<std::__cxx11::string,true>> *this)

{
  __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>::~new_allocator
            ((new_allocator<std::__detail::_Hash_node<std::__cxx11::string,true>> *)this);
  return this;
}
