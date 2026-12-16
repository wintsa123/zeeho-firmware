// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<smithy::components::tracing::Histogram*&,Aws::Deleter<smithy::components::tracing::NoopHistogram>,void>
// 地址：0x3ca348
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, smithy::components::tracing::Histogram*,
   Aws::Deleter<smithy::components::tracing::Histogram>
   >::_Tuple_impl<smithy::components::tracing::Histogram*&,
   Aws::Deleter<smithy::components::tracing::NoopHistogram>,
   void>(smithy::components::tracing::Histogram*&,
   Aws::Deleter<smithy::components::tracing::NoopHistogram>&&) */

_Tuple_impl<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
* __thiscall
std::
_Tuple_impl<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
::
_Tuple_impl<smithy::components::tracing::Histogram*&,Aws::Deleter<smithy::components::tracing::NoopHistogram>,void>
          (_Tuple_impl<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
           *this,Histogram **param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  Histogram **ppHVar2;

  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopHistogram>>((type *)param_2);
  _Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::Histogram>>::
  _Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopHistogram>>
            ((_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::Histogram>> *)this,pDVar1);
  ppHVar2 = forward<smithy::components::tracing::Histogram*&>((type *)param_1);
  _Head_base<0u,smithy::components::tracing::Histogram*,false>::
  _Head_base<smithy::components::tracing::Histogram*&>
            ((_Head_base<0u,smithy::components::tracing::Histogram*,false> *)this,ppHVar2);
  return this;
}
