// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<smithy::components::tracing::NoopMeterProvider>
// 地址：0x3b8588
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMeterProvider*
   Aws::New<smithy::components::tracing::NoopMeterProvider>(char const*) */

NoopMeterProvider * Aws::New<smithy::components::tracing::NoopMeterProvider>(char *param_1)

{
  void *pvVar1;
  NoopMeterProvider *this;

  pvVar1 = (void *)Malloc(param_1,4);
  this = operator_new(4,pvVar1);
  *(undefined4 *)this = 0;
  smithy::components::tracing::NoopMeterProvider::NoopMeterProvider(this);
  return this;
}
