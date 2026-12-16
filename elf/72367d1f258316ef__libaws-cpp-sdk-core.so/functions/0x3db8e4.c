// 功能：构造 Deleter 对象。
// 名称：Deleter<smithy::components::tracing::NoopHistogram,void>
// 地址：0x3db8e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<smithy::components::tracing::Histogram>::Deleter<smithy::components::tracing::NoopHistogram,
   void>(Aws::Deleter<smithy::components::tracing::NoopHistogram> const&) */

Deleter * Aws::Deleter<smithy::components::tracing::Histogram>::
          Deleter<smithy::components::tracing::NoopHistogram,void>(Deleter *param_1)

{
  return param_1;
}
