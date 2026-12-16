// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::pair<std::__cxx11::string_const,unsigned_int>>
// 地址：0x93b14
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>::
destroy<std::pair<std::__cxx11::string_const,unsigned_int>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>>
           *this,pair *param_1)

{
  destroy<std::pair<std::__cxx11::string_const,unsigned_int>>(this,param_1);
  return;
}
