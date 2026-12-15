// 功能：构造 Deleter 对象。
// 名称：Deleter<smithy::components::tracing::NoopMeterProvider,void>
// 地址：0x3e1bf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::MeterProvider>::Deleter<smithy::components::tracing::NoopMeterProvider,
   void>(Aws::Deleter<smithy::components::tracing::NoopMeterProvider> const&) */

Deleter * Aws::Deleter<smithy::components::tracing::MeterProvider>::
          Deleter<smithy::components::tracing::NoopMeterProvider,void>(Deleter *param_1)

{
  return param_1;
}
