// 功能：取 __get_helper 模板中第 0 个元素（smithy::components::tracing::TelemetryProvider*）的引用；该元组保存对象指针与删除器 Aws::Deleter<smithy::components::tracing::TelemetryProvider>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
// 地址：0x3d61ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::TelemetryProvider* const& std::__get_helper<0u,
   smithy::components::tracing::TelemetryProvider*,
   Aws::Deleter<smithy::components::tracing::TelemetryProvider> >(std::_Tuple_impl<0u,
   smithy::components::tracing::TelemetryProvider*,
   Aws::Deleter<smithy::components::tracing::TelemetryProvider> > const&) */

TelemetryProvider **
std::
__get_helper<0u,smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
          (_Tuple_impl *param_1)

{
  TelemetryProvider **ppTVar1;

  ppTVar1 = (TelemetryProvider **)
            _Tuple_impl<0u,smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
            ::_M_head(param_1);
  return ppTVar1;
}
