// 功能：取 __get_helper 模板中第 0 个元素（smithy::components::tracing::NoopHistogram*）的引用；该元组保存对象指针与删除器 Aws::Deleter<smithy::components::tracing::NoopHistogram>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
// 地址：0x3d5c70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::NoopHistogram* const& std::__get_helper<0u,
   smithy::components::tracing::NoopHistogram*,
   Aws::Deleter<smithy::components::tracing::NoopHistogram> >(std::_Tuple_impl<0u,
   smithy::components::tracing::NoopHistogram*,
   Aws::Deleter<smithy::components::tracing::NoopHistogram> > const&) */

NoopHistogram **
std::
__get_helper<0u,smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
          (_Tuple_impl *param_1)

{
  NoopHistogram **ppNVar1;

  ppNVar1 = (NoopHistogram **)
            _Tuple_impl<0u,smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
            ::_M_head(param_1);
  return ppNVar1;
}
