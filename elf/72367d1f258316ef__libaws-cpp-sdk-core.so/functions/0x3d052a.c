// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopHistogram>>
// 地址：0x3d052a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<smithy::components::tracing::Histogram>
   >::_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopHistogram>
   >(Aws::Deleter<smithy::components::tracing::NoopHistogram>&&) */

_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::Histogram>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::Histogram>>::
_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopHistogram>>
          (_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::Histogram>> *this,
          Deleter *param_1)

{
  Deleter *pDVar1;

  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopHistogram>>((type *)param_1);
  _Head_base<1u,Aws::Deleter<smithy::components::tracing::Histogram>,true>::
  _Head_base<Aws::Deleter<smithy::components::tracing::NoopHistogram>>
            ((_Head_base<1u,Aws::Deleter<smithy::components::tracing::Histogram>,true> *)this,pDVar1
            );
  return this;
}
