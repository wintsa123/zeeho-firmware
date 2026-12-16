// 功能：tuple<int const&> 的索引 0 访问器：经 _M_head 返回保存的 int 引用地址。
// 名称：__get_helper<0u,int_const&>
// 地址：0x349948
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int const& std::__get_helper<0u, int const&>(std::_Tuple_impl<0u, int const&>&) */

int * std::__get_helper<0u,int_const&>(_Tuple_impl *param_1)

{
  int *piVar1;

  piVar1 = (int *)_Tuple_impl<0u,int_const&>::_M_head(param_1);
  return piVar1;
}
