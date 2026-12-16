// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::piecewise_construct_t_const&>
// 地址：0x15da74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

piecewise_construct_t * std::forward<std::piecewise_construct_t_const&>(type *param_1)

{
  piecewise_construct_t *ppVar1;

  ppVar1 = forward<std::piecewise_construct_t_const&>(param_1);
  return ppVar1;
}
