// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Deleter<smithy::components::tracing::TracerProvider>>
// 地址：0x3d578a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<smithy::components::tracing::TracerProvider>,
   true>::_Head_base<Aws::Deleter<smithy::components::tracing::TracerProvider>
   >(Aws::Deleter<smithy::components::tracing::TracerProvider>&&) */

_Head_base<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>,true>::
_Head_base<Aws::Deleter<smithy::components::tracing::TracerProvider>>
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>,true> *this,
          Deleter *param_1)

{
  forward<Aws::Deleter<smithy::components::tracing::TracerProvider>>((type *)param_1);
  return this;
}
