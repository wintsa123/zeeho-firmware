// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<smithy::components::tracing::NoopTracer*>
// 地址：0x309b48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NoopTracer ** std::forward<smithy::components::tracing::NoopTracer*>(type *param_1)

{
  NoopTracer **ppNVar1;

  ppNVar1 = forward<smithy::components::tracing::NoopTracer*>(param_1);
  return ppNVar1;
}
