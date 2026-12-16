// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
// 地址：0x3d5bbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<smithy::components::tracing::MonotonicCounter>,
   true>::_Head_base<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>
   >(Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>&&) */

_Head_base<1u,Aws::Deleter<smithy::components::tracing::MonotonicCounter>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::MonotonicCounter>,true>::
_Head_base<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::MonotonicCounter>,true> *this,
          Deleter *param_1)

{
  forward<Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>((type *)param_1);
  Aws::Deleter<smithy::components::tracing::MonotonicCounter>::
  Deleter<smithy::components::tracing::NoopMonotonicCounter,void>((Deleter *)this);
  return this;
}
