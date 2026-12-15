// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Deleter<smithy::components::tracing::MeterProvider>>
// 地址：0x3d00d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<smithy::components::tracing::MeterProvider>
   >::_Tuple_impl<Aws::Deleter<smithy::components::tracing::MeterProvider>
   >(Aws::Deleter<smithy::components::tracing::MeterProvider>&&) */

_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>>::
_Tuple_impl<Aws::Deleter<smithy::components::tracing::MeterProvider>>
          (_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>> *this,
          Deleter *param_1)

{
  Deleter *pDVar1;

  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::MeterProvider>>((type *)param_1);
  _Head_base<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>,true>::
  _Head_base<Aws::Deleter<smithy::components::tracing::MeterProvider>>
            ((_Head_base<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>,true> *)this,
             pDVar1);
  return this;
}
