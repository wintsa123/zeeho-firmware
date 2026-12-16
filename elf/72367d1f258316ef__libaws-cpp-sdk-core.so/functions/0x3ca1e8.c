// 功能：构造 tuple 对象。
// 名称：tuple<smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,true>
// 地址：0x3ca1e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<smithy::components::tracing::NoopMonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>
   >::tuple<smithy::components::tracing::NoopMonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>, true>() */

tuple<smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
* __thiscall
std::
tuple<smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
::
tuple<smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,true>
          (tuple<smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
           *this)

{
  _Tuple_impl<0u,smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
  ::_Tuple_impl((_Tuple_impl<0u,smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
                 *)this);
  return this;
}
