// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,void>
// 地址：0x3ae818
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<smithy::components::tracing::TelemetryProvider>::shared_ptr<smithy::components::tracing::TelemetryProvider,
   Aws::Deleter<smithy::components::tracing::TelemetryProvider>,
   void>(std::unique_ptr<smithy::components::tracing::TelemetryProvider,
   Aws::Deleter<smithy::components::tracing::TelemetryProvider> >&&) */

shared_ptr<smithy::components::tracing::TelemetryProvider> * __thiscall
std::shared_ptr<smithy::components::tracing::TelemetryProvider>::
shared_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,void>
          (shared_ptr<smithy::components::tracing::TelemetryProvider> *this,unique_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>&>
                     (param_1);
  __shared_ptr<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,void>
            ((__shared_ptr<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2>
              *)this,(unique_ptr *)ptVar1);
  return this;
}
