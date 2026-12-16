// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<smithy::components::tracing::GaugeHandle*&>
// 地址：0x3ca0e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::GaugeHandle*&
   std::forward<smithy::components::tracing::GaugeHandle*&>(std::remove_reference<smithy::components::tracing::GaugeHandle*&>::type&)
    */

GaugeHandle ** std::forward<smithy::components::tracing::GaugeHandle*&>(type *param_1)

{
  return (GaugeHandle **)param_1;
}
