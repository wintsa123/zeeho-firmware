// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<smithy::components::tracing::GaugeHandle*&,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,true>
// 地址：0x2f5f74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
tuple<smithy::components::tracing::GaugeHandle*,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
::
tuple<smithy::components::tracing::GaugeHandle*&,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,true>
          (tuple<smithy::components::tracing::GaugeHandle*,Aws::Deleter<smithy::components::tracing::GaugeHandle>>
           *this,GaugeHandle **param_1,Deleter *param_2)

{
  tuple<smithy::components::tracing::GaugeHandle*&,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>,true>
            (this,param_1,param_2);
  return;
}
