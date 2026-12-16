// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<smithy::components::tracing::TracerProvider*&,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,void>
// 地址：0x3d605c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, smithy::components::tracing::TracerProvider*,
   Aws::Deleter<smithy::components::tracing::TracerProvider>
   >::_Tuple_impl<smithy::components::tracing::TracerProvider*&,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,
   void>(smithy::components::tracing::TracerProvider*&,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider>&&) */

_Tuple_impl<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
* __thiscall
std::
_Tuple_impl<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
::
_Tuple_impl<smithy::components::tracing::TracerProvider*&,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,void>
          (_Tuple_impl<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
           *this,TracerProvider **param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  TracerProvider **ppTVar2;

  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>((type *)param_2);
  _Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>>::
  _Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
            ((_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>> *)this,
             pDVar1);
  ppTVar2 = forward<smithy::components::tracing::TracerProvider*&>((type *)param_1);
  _Head_base<0u,smithy::components::tracing::TracerProvider*,false>::
  _Head_base<smithy::components::tracing::TracerProvider*&>
            ((_Head_base<0u,smithy::components::tracing::TracerProvider*,false> *)this,ppTVar2);
  return this;
}
