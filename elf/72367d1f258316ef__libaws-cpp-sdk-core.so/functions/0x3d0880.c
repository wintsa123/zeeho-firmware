// 功能：构造 tuple 对象。
// 名称：tuple<smithy::components::tracing::MeterProvider*&,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,true>
// 地址：0x3d0880
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<smithy::components::tracing::MeterProvider*,
   Aws::Deleter<smithy::components::tracing::MeterProvider>
   >::tuple<smithy::components::tracing::MeterProvider*&,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,
   true>(smithy::components::tracing::MeterProvider*&,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider>&&) */

tuple<smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
* __thiscall
std::
tuple<smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
::
tuple<smithy::components::tracing::MeterProvider*&,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,true>
          (tuple<smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
           *this,MeterProvider **param_1,Deleter *param_2)

{
  MeterProvider **ppMVar1;
  Deleter *pDVar2;

  ppMVar1 = forward<smithy::components::tracing::MeterProvider*&>((type *)param_1);
  pDVar2 = forward<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>((type *)param_2);
  _Tuple_impl<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
  ::
  _Tuple_impl<smithy::components::tracing::MeterProvider*&,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,void>
            ((_Tuple_impl<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
              *)this,ppMVar1,pDVar2);
  return this;
}
