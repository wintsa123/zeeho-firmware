// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<smithy::components::tracing::NoopMeterProvider>
// 地址：0x2f8218
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

NoopMeterProvider * Aws::New<smithy::components::tracing::NoopMeterProvider>(char *param_1)

{
  NoopMeterProvider *pNVar1;

  pNVar1 = New<smithy::components::tracing::NoopMeterProvider>(param_1);
  return pNVar1;
}
