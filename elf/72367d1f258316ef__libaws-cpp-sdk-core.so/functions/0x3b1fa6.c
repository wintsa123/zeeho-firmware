// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3b1fa6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Config::Profile> >
   >::~allocator() */

allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>> *
__thiscall
std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>::
~allocator(allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
           *this)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>::
  ~new_allocator((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                  *)this);
  return this;
}
