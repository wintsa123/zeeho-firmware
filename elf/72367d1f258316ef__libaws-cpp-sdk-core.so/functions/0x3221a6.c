// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,long_long>>>
// 地址：0x3221a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, long long> >&&
   std::forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, long long> >
   >(std::remove_reference<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, long long> >
   >::type&) */

_Rb_tree_iterator *
std::forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,long_long>>>(type *param_1)

{
  return (_Rb_tree_iterator *)param_1;
}
