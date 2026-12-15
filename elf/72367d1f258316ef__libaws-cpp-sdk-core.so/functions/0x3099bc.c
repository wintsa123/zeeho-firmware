// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<smithy::components::tracing::MonotonicCounter*&>
// 地址：0x3099bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MonotonicCounter ** std::forward<smithy::components::tracing::MonotonicCounter*&>(type *param_1)

{
  MonotonicCounter **ppMVar1;

  ppMVar1 = forward<smithy::components::tracing::MonotonicCounter*&>(param_1);
  return ppMVar1;
}
