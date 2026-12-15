// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,unsigned_int>>
// 地址：0xd22d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, unsigned
   int> > >::destroy<std::pair<std::__cxx11::string const, unsigned int>
   >(std::pair<std::__cxx11::string const, unsigned int>*) */

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>::
destroy<std::pair<std::__cxx11::string_const,unsigned_int>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>
           *this,pair *param_1)

{
  std::pair<std::__cxx11::string_const,unsigned_int>::~pair
            ((pair<std::__cxx11::string_const,unsigned_int> *)param_1);
  return;
}
