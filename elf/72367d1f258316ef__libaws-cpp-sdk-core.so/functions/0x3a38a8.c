// 功能：构造 TelemetryProvider 对象。
// 名称：TelemetryProvider
// 地址：0x3a38a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::TelemetryProvider::TelemetryProvider(std::unique_ptr<smithy::components::tracing::TracerProvider,
   Aws::Deleter<smithy::components::tracing::TracerProvider> >,
   std::unique_ptr<smithy::components::tracing::MeterProvider,
   Aws::Deleter<smithy::components::tracing::MeterProvider> >, std::function<void ()>,
   std::function<void ()>) */

TelemetryProvider * __thiscall
smithy::components::tracing::TelemetryProvider::TelemetryProvider
          (TelemetryProvider *this,unique_ptr *param_2,unique_ptr *param_3,function *param_4,
          function *param_5)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;

  *(undefined ***)this = &PTR__TelemetryProvider_0065fd8c;
  std::once_flag::once_flag((once_flag *)(this + 4));
  std::once_flag::once_flag((once_flag *)(this + 8));
  ptVar1 = std::
           move<std::unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>&>
                     (param_2);
  std::
  unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
  ::unique_ptr((unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
                *)(this + 0xc),(unique_ptr *)ptVar1);
  ptVar2 = std::
           move<std::unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>&>
                     (param_3);
  std::
  unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
  ::unique_ptr((unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
                *)(this + 0x10),(unique_ptr *)ptVar2);
  ptVar3 = std::move<std::function<void()>&>(param_4);
  std::function<void()>::function((function<void()> *)(this + 0x14),(function *)ptVar3);
  ptVar3 = std::move<std::function<void()>&>(param_5);
  std::function<void()>::function((function<void()> *)(this + 0x24),(function *)ptVar3);
  RunInit(this);
  return this;
}
