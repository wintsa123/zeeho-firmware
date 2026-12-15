// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xd0a96
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   unsigned int> > > >::deallocate(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, unsigned int> > >&, std::_Rb_tree_node<std::pair<std::__cxx11::string const, unsigned int>
   >*, unsigned int) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>>
     ::deallocate(allocator *param_1,_Rb_tree_node *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>::
  deallocate((_Rb_tree_node *)param_1,(uint)param_2);
  return;
}
