// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0xc1086
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, unsigned int> >
   >::~allocator() */

allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>> * __thiscall
std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>::~allocator
          (allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>> *this)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>::
  ~new_allocator((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>
                  *)this);
  return this;
}
