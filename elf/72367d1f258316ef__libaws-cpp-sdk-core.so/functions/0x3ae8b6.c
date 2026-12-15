// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3ae8b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, long long> >
   >::~allocator() */

allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>> * __thiscall
std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>::~allocator
          (allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>> *this)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>::
  ~new_allocator((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>
                  *)this);
  return this;
}
