// 功能：构造 Deleter 对象。
// 名称：Deleter<smithy::components::tracing::NoopTracerProvider,void>
// 地址：0x3e1bd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::TracerProvider>::Deleter<smithy::components::tracing::NoopTracerProvider,
   void>(Aws::Deleter<smithy::components::tracing::NoopTracerProvider> const&) */

Deleter * Aws::Deleter<smithy::components::tracing::TracerProvider>::
          Deleter<smithy::components::tracing::NoopTracerProvider,void>(Deleter *param_1)

{
  return param_1;
}
