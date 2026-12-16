// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x3dbc08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<smithy::components::tracing::TelemetryProvider>,
   true>::_Head_base() */

_Head_base<1u,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,true>::_Head_base
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,true> *this)

{
  Aws::Deleter<smithy::components::tracing::TelemetryProvider>::Deleter
            ((Deleter<smithy::components::tracing::TelemetryProvider> *)this);
  return this;
}
