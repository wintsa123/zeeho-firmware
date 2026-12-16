// 功能：取 unique_ptr<stringstream> 内部 tuple 第 0 项，返回 stringstream 裸指针成员地址（另一内联副本）。
// 名称：__get_helper<0u,std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>>
// 地址：0x9f03e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::stringstream* const& std::__get_helper<0u, std::__cxx11::stringstream*,
   std::default_delete<std::__cxx11::stringstream > >(std::_Tuple_impl<0u,
   std::__cxx11::stringstream*, std::default_delete<std::__cxx11::stringstream > > const&) */

stringstream **
std::__get_helper<0u,std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>>
          (_Tuple_impl *param_1)

{
  stringstream **ppsVar1;

  ppsVar1 = (stringstream **)
            _Tuple_impl<0u,std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>>
            ::_M_head(param_1);
  return ppsVar1;
}
