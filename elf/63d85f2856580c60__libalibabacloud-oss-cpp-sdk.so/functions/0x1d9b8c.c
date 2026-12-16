// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
// 地址：0x1d9b8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >&&
   std::forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string >
   > >(std::remove_reference<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::type&) */

_Rb_tree_iterator *
std::forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          (type *param_1)

{
  return (_Rb_tree_iterator *)param_1;
}
