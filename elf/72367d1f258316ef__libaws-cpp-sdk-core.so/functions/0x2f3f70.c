// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<smithy::components::tracing::NoopTracer>
// 地址：0x2f3f70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

NoopTracer * Aws::New<smithy::components::tracing::NoopTracer>(char *param_1)

{
  NoopTracer *pNVar1;

  pNVar1 = New<smithy::components::tracing::NoopTracer>(param_1);
  return pNVar1;
}
