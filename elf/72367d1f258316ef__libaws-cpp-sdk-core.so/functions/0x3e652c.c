// 功能：构造 allocator 对象。
// 名称：allocator<void>
// 地址：0x3e652c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,
   Aws::Deleter<smithy::components::tracing::TelemetryProvider>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2> >::allocator<void>(std::allocator<void> const&) */

allocator *
std::
allocator<std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
::allocator<void>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
