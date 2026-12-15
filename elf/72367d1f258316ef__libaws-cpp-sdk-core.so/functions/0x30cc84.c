// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<smithy::components::tracing::NoopHistogram>
// 地址：0x30cc84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

NoopHistogram * Aws::New<smithy::components::tracing::NoopHistogram>(char *param_1)

{
  NoopHistogram *pNVar1;

  pNVar1 = New<smithy::components::tracing::NoopHistogram>(param_1);
  return pNVar1;
}
