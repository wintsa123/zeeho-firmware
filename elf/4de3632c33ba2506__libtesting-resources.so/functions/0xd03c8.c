// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xd03c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::__detail::_Hash_node_base*>
   >::deallocate(std::allocator<std::__detail::_Hash_node_base*>&, std::__detail::_Hash_node_base**,
   unsigned int) */

void std::allocator_traits<std::allocator<std::__detail::_Hash_node_base*>>::deallocate
               (allocator *param_1,_Hash_node_base **param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::__detail::_Hash_node_base*>::deallocate
            ((_Hash_node_base **)param_1,(uint)param_2);
  return;
}
