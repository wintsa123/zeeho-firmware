// 功能：取 __get_helper 模板中第 0 个元素（smithy::components::tracing::NoopTracerProvider*）的引用；该元组保存对象指针与删除器 Aws::Deleter<smithy::components::tracing::NoopTracerProvider>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
// 地址：0x3dbb4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::NoopTracerProvider* const& std::__get_helper<0u,
   smithy::components::tracing::NoopTracerProvider*,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider> >(std::_Tuple_impl<0u,
   smithy::components::tracing::NoopTracerProvider*,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider> > const&) */

NoopTracerProvider **
std::
__get_helper<0u,smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
          (_Tuple_impl *param_1)

{
  NoopTracerProvider **ppNVar1;

  ppNVar1 = (NoopTracerProvider **)
            _Tuple_impl<0u,smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
            ::_M_head(param_1);
  return ppNVar1;
}
