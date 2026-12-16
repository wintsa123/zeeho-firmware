// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<smithy::components::tracing::MonotonicCounter*&,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,void>
// 地址：0x2fa4f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Tuple_impl<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
::
_Tuple_impl<smithy::components::tracing::MonotonicCounter*&,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,void>
          (_Tuple_impl<0u,smithy::components::tracing::MonotonicCounter*,Aws::Deleter<smithy::components::tracing::MonotonicCounter>>
           *this,MonotonicCounter **param_1,Deleter *param_2)

{
  _Tuple_impl<smithy::components::tracing::MonotonicCounter*&,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>,void>
            (this,param_1,param_2);
  return;
}
