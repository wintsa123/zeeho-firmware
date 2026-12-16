// 功能：通过过程链接表转发对 std::allocator_traits::deallocate 的调用。
// 名称：deallocate
// 地址：0x99638
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
     deallocate(allocator *param_1,_Hash_node *param_2,uint param_3)

{
  deallocate(param_1,param_2,param_3);
  return;
}
