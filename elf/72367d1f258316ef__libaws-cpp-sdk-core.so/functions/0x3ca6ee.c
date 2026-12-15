// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}&>
// 地址：0x3ca6ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}&>::type&&
   std::move<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}&>(smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}&)
    */

type * std::
       move<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_&>
                 (_lambda___2_ *param_1)

{
  return (type *)param_1;
}
