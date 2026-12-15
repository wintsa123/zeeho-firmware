// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
// 地址：0x3d0446
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<smithy::components::tracing::MonotonicCounter>
   >::_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>
   >(Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>&&) */

_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::MonotonicCounter>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>::
_Tuple_impl<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
          (_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::MonotonicCounter>> *this,
          Deleter *param_1)

{
  Deleter *pDVar1;

  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>((type *)param_1)
  ;
  _Head_base<1u,Aws::Deleter<smithy::components::tracing::MonotonicCounter>,true>::
  _Head_base<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
            ((_Head_base<1u,Aws::Deleter<smithy::components::tracing::MonotonicCounter>,true> *)this
             ,pDVar1);
  return this;
}
