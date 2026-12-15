// 功能：构造 tuple 对象。
// 名称：tuple<smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,true>
// 地址：0x3ca080
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<smithy::components::tracing::NoopGaugeHandle*,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>
   >::tuple<smithy::components::tracing::NoopGaugeHandle*,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>, true>() */

tuple<smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
* __thiscall
std::
tuple<smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
::
tuple<smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,true>
          (tuple<smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
           *this)

{
  _Tuple_impl<0u,smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
  ::_Tuple_impl((_Tuple_impl<0u,smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
                 *)this);
  return this;
}
