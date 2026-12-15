// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<smithy::components::tracing::TracerProvider*&>
// 地址：0x2f5b0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TracerProvider ** std::forward<smithy::components::tracing::TracerProvider*&>(type *param_1)

{
  TracerProvider **ppTVar1;

  ppTVar1 = forward<smithy::components::tracing::TracerProvider*&>(param_1);
  return ppTVar1;
}
