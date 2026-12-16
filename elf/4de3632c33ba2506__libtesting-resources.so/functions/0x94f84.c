// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::_Tuple_impl<1u,std::default_delete<std::__cxx11::string>>&>
// 地址：0x94f84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<std::_Tuple_impl<1u,std::default_delete<std::__cxx11::string>>&>
                 (_Tuple_impl *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::_Tuple_impl<1u,std::default_delete<std::__cxx11::string>>&>(param_1);
  return ptVar1;
}
