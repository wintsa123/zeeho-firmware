// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
// 地址：0x3df8a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<smithy::components::tracing::TracerProvider>,
   true>::_Head_base<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>
   >(Aws::Deleter<smithy::components::tracing::NoopTracerProvider>&&) */

_Head_base<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>,true>::
_Head_base<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>,true> *this,
          Deleter *param_1)

{
  forward<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>((type *)param_1);
  Aws::Deleter<smithy::components::tracing::TracerProvider>::
  Deleter<smithy::components::tracing::NoopTracerProvider,void>((Deleter *)this);
  return this;
}
