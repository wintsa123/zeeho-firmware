// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xd1dd4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >
   >::deallocate(std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >&,
   std::__detail::_Hash_node<std::__cxx11::string, true>*, unsigned int) */

void std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
     deallocate(allocator *param_1,_Hash_node *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>::deallocate
            ((_Hash_node *)param_1,(uint)param_2);
  return;
}
