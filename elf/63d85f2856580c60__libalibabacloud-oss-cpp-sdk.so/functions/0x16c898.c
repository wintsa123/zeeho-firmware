// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<long_long&>
// 地址：0x16c898
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong * std::forward<long_long&>(type *param_1)

{
  longlong *plVar1;

  plVar1 = forward<long_long&>(param_1);
  return plVar1;
}
