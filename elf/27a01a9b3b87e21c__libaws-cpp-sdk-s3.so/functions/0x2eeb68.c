// 功能：实现 __get_helper<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing:…：查询、读取或获取所需数据；调用 Aws::Deleter<smithy::components::tracing::Histogram> >、Aws::Deleter<smithy::components::tracing::Histogram>>、_M_head。
// 名称：__get_helper<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
// 地址：0x2eeb68
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::Histogram*& std::__get_helper<0u,
   smithy::components::tracing::Histogram*, Aws::Deleter<smithy::components::tracing::Histogram>
   >(std::_Tuple_impl<0u, smithy::components::tracing::Histogram*,
   Aws::Deleter<smithy::components::tracing::Histogram> >&) */

Histogram **
std::
__get_helper<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
          (_Tuple_impl *param_1)

{
  Histogram **ppHVar1;

  ppHVar1 = (Histogram **)
            _Tuple_impl<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
            ::_M_head(param_1);
  return ppHVar1;
}
