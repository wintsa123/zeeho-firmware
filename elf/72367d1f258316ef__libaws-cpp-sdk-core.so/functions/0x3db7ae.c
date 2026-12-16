// 功能：构造 Deleter 对象。
// 名称：Deleter<smithy::components::tracing::NoopGaugeHandle,void>
// 地址：0x3db7ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::GaugeHandle>::Deleter<smithy::components::tracing::NoopGaugeHandle,
   void>(Aws::Deleter<smithy::components::tracing::NoopGaugeHandle> const&) */

Deleter * Aws::Deleter<smithy::components::tracing::GaugeHandle>::
          Deleter<smithy::components::tracing::NoopGaugeHandle,void>(Deleter *param_1)

{
  return param_1;
}
