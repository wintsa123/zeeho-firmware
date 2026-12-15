// 功能：通过过程链接表转发对 std::__allocate_guarded 的调用。
// 名称：__allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>>
// 地址：0x30ae3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>>
               (allocator *param_1)

{
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>>
            (param_1);
  return;
}
