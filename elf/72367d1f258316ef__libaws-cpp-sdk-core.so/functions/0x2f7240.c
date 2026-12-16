// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<smithy::components::tracing::GaugeHandle*&>
// 地址：0x2f7240
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GaugeHandle ** std::forward<smithy::components::tracing::GaugeHandle*&>(type *param_1)

{
  GaugeHandle **ppGVar1;

  ppGVar1 = forward<smithy::components::tracing::GaugeHandle*&>(param_1);
  return ppGVar1;
}
