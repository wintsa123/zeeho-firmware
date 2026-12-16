// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
// 地址：0x3dbbe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<smithy::components::tracing::MeterProvider>
   >::_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>
   >(Aws::Deleter<smithy::components::tracing::NoopMeterProvider>&&) */

_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>>::
_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
          (_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>> *this,
          Deleter *param_1)

{
  Deleter *pDVar1;

  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>((type *)param_1);
  _Head_base<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>,true>::
  _Head_base<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
            ((_Head_base<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>,true> *)this,
             pDVar1);
  return this;
}
