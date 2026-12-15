// 功能：构造 tuple 对象。
// 名称：tuple<smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>,true>
// 地址：0x3ca2cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<smithy::components::tracing::NoopHistogram*,
   Aws::Deleter<smithy::components::tracing::NoopHistogram>
   >::tuple<smithy::components::tracing::NoopHistogram*,
   Aws::Deleter<smithy::components::tracing::NoopHistogram>, true>() */

tuple<smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
* __thiscall
std::
tuple<smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
::
tuple<smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>,true>
          (tuple<smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
           *this)

{
  _Tuple_impl<0u,smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
  ::_Tuple_impl((_Tuple_impl<0u,smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
                 *)this);
  return this;
}
