// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<smithy::components::tracing::TelemetryProvider,std::unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>,std::unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1},smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
// 地址：0x2edaac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

TelemetryProvider *
Aws::
New<smithy::components::tracing::TelemetryProvider,std::unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>,std::unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_>
          (char *param_1,unique_ptr *param_2,unique_ptr *param_3,_lambda___1_ *param_4,
          _lambda___2_ *param_5)

{
  TelemetryProvider *pTVar1;

  pTVar1 = New<smithy::components::tracing::TelemetryProvider,std::unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>,std::unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_>
                     (param_1,param_2,param_3,param_4,param_5);
  return pTVar1;
}
