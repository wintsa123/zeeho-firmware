// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<smithy::components::tracing::NoopGaugeHandle>
// 地址：0x310674
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

NoopGaugeHandle * Aws::New<smithy::components::tracing::NoopGaugeHandle>(char *param_1)

{
  NoopGaugeHandle *pNVar1;

  pNVar1 = New<smithy::components::tracing::NoopGaugeHandle>(param_1);
  return pNVar1;
}
