// 功能：取 __get_helper 模板中第 0 个元素（smithy::components::tracing::NoopMonotonicCounter*）的引用；该元组保存对象指针与删除器 Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
// 地址：0x3d5ba4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::NoopMonotonicCounter* const& std::__get_helper<0u,
   smithy::components::tracing::NoopMonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter> >(std::_Tuple_impl<0u,
   smithy::components::tracing::NoopMonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter> > const&) */

NoopMonotonicCounter **
std::
__get_helper<0u,smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
          (_Tuple_impl *param_1)

{
  NoopMonotonicCounter **ppNVar1;

  ppNVar1 = (NoopMonotonicCounter **)
            _Tuple_impl<0u,smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
            ::_M_head(param_1);
  return ppNVar1;
}
