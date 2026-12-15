// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>
// 地址：0x3b7ab8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopGaugeHandle,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>
   >::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,
   void>(smithy::components::tracing::NoopGaugeHandle*) */

unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>
          (unique_ptr<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
           *this,NoopGaugeHandle *param_1)

{
  __uniq_ptr_impl<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<smithy::components::tracing::NoopGaugeHandle,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
                     *)this,param_1);
  return this;
}
