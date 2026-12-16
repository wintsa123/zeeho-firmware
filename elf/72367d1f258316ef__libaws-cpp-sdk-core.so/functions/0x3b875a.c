// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<smithy::components::tracing::TelemetryProvider>,void>
// 地址：0x3b875a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::TelemetryProvider,
   Aws::Deleter<smithy::components::tracing::TelemetryProvider>
   >::unique_ptr<Aws::Deleter<smithy::components::tracing::TelemetryProvider>,
   void>(smithy::components::tracing::TelemetryProvider*) */

unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
::unique_ptr<Aws::Deleter<smithy::components::tracing::TelemetryProvider>,void>
          (unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
           *this,TelemetryProvider *param_1)

{
  __uniq_ptr_impl<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
                     *)this,param_1);
  return this;
}
