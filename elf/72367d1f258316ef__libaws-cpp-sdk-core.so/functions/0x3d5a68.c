// 功能：取 __get_helper 模板中第 0 个元素（smithy::components::tracing::NoopGaugeHandle*）的引用；该元组保存对象指针与删除器 Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
// 地址：0x3d5a68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::NoopGaugeHandle* const& std::__get_helper<0u,
   smithy::components::tracing::NoopGaugeHandle*,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle> >(std::_Tuple_impl<0u,
   smithy::components::tracing::NoopGaugeHandle*,
   Aws::Deleter<smithy::components::tracing::NoopGaugeHandle> > const&) */

NoopGaugeHandle **
std::
__get_helper<0u,smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
          (_Tuple_impl *param_1)

{
  NoopGaugeHandle **ppNVar1;

  ppNVar1 = (NoopGaugeHandle **)
            _Tuple_impl<0u,smithy::components::tracing::NoopGaugeHandle*,Aws::Deleter<smithy::components::tracing::NoopGaugeHandle>>
            ::_M_head(param_1);
  return ppNVar1;
}
