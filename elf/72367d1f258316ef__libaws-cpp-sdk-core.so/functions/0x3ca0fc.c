// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<smithy::components::tracing::GaugeHandle*&,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>
// 地址：0x3ca0fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, smithy::components::tracing::GaugeHandle*,
   Aws::Deleter<smithy::components::tracing::GaugeHandle>
   >::_Tuple_impl<smithy::components::tracing::GaugeHandle*&,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,
   void>(smithy::components::tracing::GaugeHandle*&,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>&&) */

_Tuple_impl<0u,smithy::components::tracing::GaugeHandle*,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
* __thiscall
std::
_Tuple_impl<0u,smithy::components::tracing::GaugeHandle*,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
::
_Tuple_impl<smithy::components::tracing::GaugeHandle*&,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,void>
          (_Tuple_impl<0u,smithy::components::tracing::GaugeHandle*,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
           *this,GaugeHandle **param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  GaugeHandle **ppGVar2;

  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>((type *)param_2);
  _Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::GaugeHandle>>::
  _Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
            ((_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::GaugeHandle>> *)this,pDVar1);
  ppGVar2 = forward<smithy::components::tracing::GaugeHandle*&>((type *)param_1);
  _Head_base<0u,smithy::components::tracing::GaugeHandle*,false>::
  _Head_base<smithy::components::tracing::GaugeHandle*&>
            ((_Head_base<0u,smithy::components::tracing::GaugeHandle*,false> *)this,ppGVar2);
  return this;
}
