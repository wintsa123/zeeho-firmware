// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<smithy::components::tracing::NoopGaugeHandle>
// 地址：0x3b7a84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopGaugeHandle*
   Aws::New<smithy::components::tracing::NoopGaugeHandle>(char const*) */

NoopGaugeHandle * Aws::New<smithy::components::tracing::NoopGaugeHandle>(char *param_1)

{
  void *pvVar1;
  NoopGaugeHandle *this;

  pvVar1 = (void *)Malloc(param_1,4);
  this = operator_new(4,pvVar1);
  *(undefined4 *)this = 0;
  smithy::components::tracing::NoopGaugeHandle::NoopGaugeHandle(this);
  return this;
}
