// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<smithy::components::tracing::NoopTracerSpan>
// 地址：0x30018c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<smithy::components::tracing::NoopTracerSpan>(allocator *param_1)

{
  allocator<smithy::components::tracing::NoopTracerSpan>(param_1);
  return;
}
