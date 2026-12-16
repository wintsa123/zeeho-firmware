// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::default_delete<std::__cxx11::string>>
// 地址：0xc8c86
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::default_delete<std::__cxx11::string >&&
   std::forward<std::default_delete<std::__cxx11::string >
   >(std::remove_reference<std::default_delete<std::__cxx11::string > >::type&) */

default_delete * std::forward<std::default_delete<std::__cxx11::string>>(type *param_1)

{
  return (default_delete *)param_1;
}
