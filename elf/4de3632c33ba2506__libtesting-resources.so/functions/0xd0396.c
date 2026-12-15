// 功能：构造 allocator 对象。
// 名称：allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>
// 地址：0xd0396
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__detail::_Hash_node_base*>::allocator<std::__detail::_Hash_node<std::__cxx11::string,
   true> >(std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> > const&) */

allocator *
std::allocator<std::__detail::_Hash_node_base*>::
allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::__detail::_Hash_node_base*>::new_allocator
            ((new_allocator<std::__detail::_Hash_node_base*> *)param_1);
  return param_1;
}
