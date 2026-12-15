// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x3dbb7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,
   true>::_Head_base() */

_Head_base<1u,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,true>::_Head_base
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,true> *this)

{
  Aws::Deleter<smithy::components::tracing::NoopMeterProvider>::Deleter
            ((Deleter<smithy::components::tracing::NoopMeterProvider> *)this);
  return this;
}
