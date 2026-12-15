// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
// 地址：0x30ae6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::GaugeHandle>>::
_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
          (_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::GaugeHandle>> *this,
          Deleter *param_1)

{
  _Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>(this,param_1);
  return;
}
