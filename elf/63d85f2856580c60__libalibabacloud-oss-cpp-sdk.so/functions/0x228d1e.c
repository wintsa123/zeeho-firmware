// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x228d1e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id const,
   std::thread>, false> >
   >::deallocate(std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id const,
   std::thread>, false> >&, std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>,
   false>*, unsigned int) */

void std::
     allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
     ::deallocate(allocator *param_1,_Hash_node *param_2,uint param_3)

{
  __gnu_cxx::
  new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>::
  deallocate((_Hash_node *)param_1,(uint)param_2);
  return;
}
