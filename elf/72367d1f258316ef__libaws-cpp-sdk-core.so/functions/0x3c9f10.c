// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<smithy::components::tracing::MeterProvider*&>
// 地址：0x3c9f10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::MeterProvider*&
   std::forward<smithy::components::tracing::MeterProvider*&>(std::remove_reference<smithy::components::tracing::MeterProvider*&>::type&)
    */

MeterProvider ** std::forward<smithy::components::tracing::MeterProvider*&>(type *param_1)

{
  return (MeterProvider **)param_1;
}
