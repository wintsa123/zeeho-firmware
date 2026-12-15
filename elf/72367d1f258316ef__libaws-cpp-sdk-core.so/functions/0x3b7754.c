// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Deleter<smithy::components::tracing::MeterProvider>>
// 地址：0x3b7754
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<smithy::components::tracing::MeterProvider>&&
   std::forward<Aws::Deleter<smithy::components::tracing::MeterProvider>
   >(std::remove_reference<Aws::Deleter<smithy::components::tracing::MeterProvider> >::type&) */

Deleter * std::forward<Aws::Deleter<smithy::components::tracing::MeterProvider>>(type *param_1)

{
  return (Deleter *)param_1;
}
