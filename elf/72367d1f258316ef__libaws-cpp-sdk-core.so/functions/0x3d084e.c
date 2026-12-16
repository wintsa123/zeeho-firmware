// 功能：构造 tuple 对象。
// 名称：tuple<smithy::components::tracing::TracerProvider*&,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,true>
// 地址：0x3d084e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<smithy::components::tracing::TracerProvider*,
   Aws::Deleter<smithy::components::tracing::TracerProvider>
   >::tuple<smithy::components::tracing::TracerProvider*&,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,
   true>(smithy::components::tracing::TracerProvider*&,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider>&&) */

tuple<smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
* __thiscall
std::
tuple<smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
::
tuple<smithy::components::tracing::TracerProvider*&,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,true>
          (tuple<smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
           *this,TracerProvider **param_1,Deleter *param_2)

{
  TracerProvider **ppTVar1;
  Deleter *pDVar2;

  ppTVar1 = forward<smithy::components::tracing::TracerProvider*&>((type *)param_1);
  pDVar2 = forward<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>((type *)param_2);
  _Tuple_impl<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
  ::
  _Tuple_impl<smithy::components::tracing::TracerProvider*&,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,void>
            ((_Tuple_impl<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
              *)this,ppTVar1,pDVar2);
  return this;
}
