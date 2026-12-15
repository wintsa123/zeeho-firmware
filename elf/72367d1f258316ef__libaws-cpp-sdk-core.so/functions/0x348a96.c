// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
// 地址：0x348a96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, Aws::Utils::DocumentView> >&&
   std::forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView> >
   >(std::remove_reference<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView> > >::type&) */

_Rb_tree_iterator *
std::forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
          (type *param_1)

{
  return (_Rb_tree_iterator *)param_1;
}
