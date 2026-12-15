// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::allocator<std::_Rb_tree_node<std::pair<int_const,std::__cxx11::string>>>&>
// 地址：0x339a2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::allocator<std::_Rb_tree_node<std::pair<int const, std::__cxx11::string
   > > >&>::type&& std::move<std::allocator<std::_Rb_tree_node<std::pair<int const,
   std::__cxx11::string > > >&>(std::allocator<std::_Rb_tree_node<std::pair<int const,
   std::__cxx11::string > > >&) */

type * std::move<std::allocator<std::_Rb_tree_node<std::pair<int_const,std::__cxx11::string>>>&>
                 (allocator *param_1)

{
  return (type *)param_1;
}
