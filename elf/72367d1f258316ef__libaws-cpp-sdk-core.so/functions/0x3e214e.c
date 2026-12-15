// 功能：返回std::tuple 内部访问第 0 个元素（void*const&）的引用，供 std::get<0> 从存储元组中取值。
// 名称：__get_helper<0u,void*const&>
// 地址：0x3e214e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void* const& std::__get_helper<0u, void* const&>(std::_Tuple_impl<0u, void* const&>&) */

void ** std::__get_helper<0u,void*const&>(_Tuple_impl *param_1)

{
  void **ppvVar1;

  ppvVar1 = (void **)_Tuple_impl<0u,void*const&>::_M_head(param_1);
  return ppvVar1;
}
