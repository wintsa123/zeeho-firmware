// 功能：取 unique_ptr<string> 内部 tuple 第 1 项，返回 default_delete<string> 引用。
// 名称：__get_helper<1u,std::default_delete<std::__cxx11::string>>
// 地址：0x9f08a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::default_delete<std::__cxx11::string >& std::__get_helper<1u,
   std::default_delete<std::__cxx11::string >>(std::_Tuple_impl<1u,
   std::default_delete<std::__cxx11::string >>&) */

default_delete *
std::__get_helper<1u,std::default_delete<std::__cxx11::string>>(_Tuple_impl *param_1)

{
  default_delete *pdVar1;

  pdVar1 = (default_delete *)
           _Tuple_impl<1u,std::default_delete<std::__cxx11::string>>::_M_head(param_1);
  return pdVar1;
}
