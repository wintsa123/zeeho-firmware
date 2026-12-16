// 功能：用 Aws 分配器分配并构造 TelemetryProvider，把无操作 TracerProvider、MeterProvider 及两个 lambda 工厂参数转发给构造函数。
// 名称：New<smithy::components::tracing::TelemetryProvider,std::unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>,std::unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1},smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
// 地址：0x3b8694
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::TelemetryProvider*
   Aws::New<smithy::components::tracing::TelemetryProvider,
   std::unique_ptr<smithy::components::tracing::NoopTracerProvider,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider> >,
   std::unique_ptr<smithy::components::tracing::NoopMeterProvider,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider> >,
   smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1},
   smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>(char const*,
   std::unique_ptr<smithy::components::tracing::NoopTracerProvider,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider> >&&,
   std::unique_ptr<smithy::components::tracing::NoopMeterProvider,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider> >&&,
   smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}&&,
   smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}&&) */

TelemetryProvider *
Aws::
New<smithy::components::tracing::TelemetryProvider,std::unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>,std::unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_>
          (char *param_1,unique_ptr *param_2,unique_ptr *param_3,_lambda___1_ *param_4,
          _lambda___2_ *param_5)

{
  unique_ptr *puVar1;
  TelemetryProvider *pTVar2;
  unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
  auStack_50 [4];
  unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
  auStack_4c [4];
  function<void()> afStack_48 [16];
  function<void()> afStack_38 [16];
  TelemetryProvider *local_28;
  void *local_24;

  local_24 = (void *)Malloc(param_1,0x34);
  puVar1 = std::
           forward<std::unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>>
                     ((type *)param_2);
  std::
  unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
  ::
  unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,void>
            (auStack_50,puVar1);
  puVar1 = std::
           forward<std::unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>>
                     ((type *)param_3);
  std::
  unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
  ::
  unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,void>
            (auStack_4c,puVar1);
  std::forward<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_>
            ((type *)param_4);
  std::function<void()>::
  function<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_,void,void>
            (afStack_48);
  std::forward<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_>
            ((type *)param_5);
  std::function<void()>::
  function<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_,void,void>
            (afStack_38);
  pTVar2 = operator_new(0x34,local_24);
  smithy::components::tracing::TelemetryProvider::TelemetryProvider
            (pTVar2,auStack_50,auStack_4c,afStack_48,afStack_38);
  local_28 = pTVar2;
  std::function<void()>::~function(afStack_38);
  std::function<void()>::~function(afStack_48);
  std::
  unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
  ::~unique_ptr(auStack_4c);
  std::
  unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
  ::~unique_ptr(auStack_50);
  return local_28;
}
