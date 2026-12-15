// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>&>
// 地址：0x2fa450
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
     ::
     construct<std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>&>
               (allocator *param_1,_Sp_counted_deleter *param_2,TelemetryProvider **param_3,
               Deleter *param_4)

{
  construct<std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>&>
            (param_1,param_2,param_3,param_4);
  return;
}
