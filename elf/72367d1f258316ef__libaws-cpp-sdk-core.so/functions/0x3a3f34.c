// 功能：构造 NoopTelemetryProvider：创建共享 NoopTracer/NoopMeter，并把两个空 lambda 装入 init/shutdown 回调槽。
// 名称：CreateProvider
// 地址：0x3a3f34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTelemetryProvider::CreateProvider() */

NoopTelemetryProvider * __thiscall
smithy::components::tracing::NoopTelemetryProvider::CreateProvider(NoopTelemetryProvider *this)

{
  Aws aAStack_1c [4];
  Aws aAStack_18 [4];
  Aws aAStack_14 [4];
  _lambda___1_ a_Stack_10 [4];
  _lambda___2_ a_Stack_c [4];

  Aws::MakeUnique<smithy::components::tracing::NoopTracer>(aAStack_18,"NO_OP");
  Aws::
  MakeUnique<smithy::components::tracing::NoopTracerProvider,std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
            (aAStack_1c,"NO_OP",(unique_ptr *)aAStack_18);
  Aws::MakeUnique<smithy::components::tracing::NoopMeterProvider>(aAStack_14,"NO_OP");
  Aws::
  MakeUnique<smithy::components::tracing::TelemetryProvider,std::unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>,std::unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_>
            ((Aws *)this,"NO_OP",(unique_ptr *)aAStack_1c,(unique_ptr *)aAStack_14,a_Stack_10,
             a_Stack_c);
  std::
  unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
                 *)aAStack_14);
  std::
  unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
                 *)aAStack_1c);
  std::
  unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
                 *)aAStack_18);
  return this;
}
