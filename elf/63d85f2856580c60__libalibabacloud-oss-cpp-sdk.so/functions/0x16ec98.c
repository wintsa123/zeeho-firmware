// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,long_const&>
// 地址：0x16ec98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long * std::__get_helper<0u,long_const&>(_Tuple_impl *param_1)

{
  long *plVar1;

  plVar1 = __get_helper<0u,long_const&>(param_1);
  return plVar1;
}
