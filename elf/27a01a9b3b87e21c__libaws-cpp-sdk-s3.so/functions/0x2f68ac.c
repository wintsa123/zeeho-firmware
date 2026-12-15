// 功能：实现 __get_helper<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tra…：查询、读取或获取所需数据；调用 Aws::Deleter<smithy::components::tracing::TracerProvider> >、Aws::Deleter<smithy::components::tracing::TracerProvider>>、_M_head。
// 名称：__get_helper<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
// 地址：0x2f68ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::TracerProvider* const& std::__get_helper<0u,
   smithy::components::tracing::TracerProvider*,
   Aws::Deleter<smithy::components::tracing::TracerProvider> >(std::_Tuple_impl<0u,
   smithy::components::tracing::TracerProvider*,
   Aws::Deleter<smithy::components::tracing::TracerProvider> > const&) */

TracerProvider **
std::
__get_helper<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
          (_Tuple_impl *param_1)

{
  TracerProvider **ppTVar1;

  ppTVar1 = (TracerProvider **)
            _Tuple_impl<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
            ::_M_head(param_1);
  return ppTVar1;
}
