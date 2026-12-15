// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x3dba1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<smithy::components::tracing::NoopTracer>, true>::_Head_base() */

_Head_base<1u,Aws::Deleter<smithy::components::tracing::NoopTracer>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::NoopTracer>,true>::_Head_base
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::NoopTracer>,true> *this)

{
  Aws::Deleter<smithy::components::tracing::NoopTracer>::Deleter
            ((Deleter<smithy::components::tracing::NoopTracer> *)this);
  return this;
}
