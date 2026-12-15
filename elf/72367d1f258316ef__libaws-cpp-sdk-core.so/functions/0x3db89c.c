// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x3db89c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<smithy::components::tracing::NoopHistogram>, true>::_Head_base()
    */

_Head_base<1u,Aws::Deleter<smithy::components::tracing::NoopHistogram>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::NoopHistogram>,true>::_Head_base
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::NoopHistogram>,true> *this)

{
  Aws::Deleter<smithy::components::tracing::NoopHistogram>::Deleter
            ((Deleter<smithy::components::tracing::NoopHistogram> *)this);
  return this;
}
