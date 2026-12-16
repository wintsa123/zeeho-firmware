// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<smithy::components::tracing::GaugeHandle*&,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>
// 地址：0x2fc8c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Tuple_impl<0u,smithy::components::tracing::GaugeHandle*,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
::
_Tuple_impl<smithy::components::tracing::GaugeHandle*&,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>
          (_Tuple_impl<0u,smithy::components::tracing::GaugeHandle*,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
           *this,GaugeHandle **param_1,Deleter *param_2)

{
  _Tuple_impl<smithy::components::tracing::GaugeHandle*&,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>
            (this,param_1,param_2);
  return;
}
