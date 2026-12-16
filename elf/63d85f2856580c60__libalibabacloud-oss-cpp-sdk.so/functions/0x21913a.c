// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::_Rb_tree_iterator<unsigned_long_long>&>
// 地址：0x21913a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_iterator<unsigned long long>& std::forward<std::_Rb_tree_iterator<unsigned long
   long>&>(std::remove_reference<std::_Rb_tree_iterator<unsigned long long>&>::type&) */

_Rb_tree_iterator * std::forward<std::_Rb_tree_iterator<unsigned_long_long>&>(type *param_1)

{
  return (_Rb_tree_iterator *)param_1;
}
