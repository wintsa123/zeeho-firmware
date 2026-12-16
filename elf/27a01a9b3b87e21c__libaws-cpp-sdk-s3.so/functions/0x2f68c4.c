// 功能：实现 __get_helper<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::trac…：查询、读取或获取所需数据；调用 Aws::Deleter<smithy::components::tracing::MeterProvider> >、Aws::Deleter<smithy::components::tracing::MeterProvider>>、_M_head。
// 名称：__get_helper<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
// 地址：0x2f68c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::MeterProvider* const& std::__get_helper<0u,
   smithy::components::tracing::MeterProvider*,
   Aws::Deleter<smithy::components::tracing::MeterProvider> >(std::_Tuple_impl<0u,
   smithy::components::tracing::MeterProvider*,
   Aws::Deleter<smithy::components::tracing::MeterProvider> > const&) */

MeterProvider **
std::
__get_helper<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
          (_Tuple_impl *param_1)

{
  MeterProvider **ppMVar1;

  ppMVar1 = (MeterProvider **)
            _Tuple_impl<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
            ::_M_head(param_1);
  return ppMVar1;
}
