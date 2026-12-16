// 功能：实现 __get_helper<1u,Aws::Deleter<smithy::components::tracing::Histogram>>：查询、读取或获取所需数据；调用 std::__get_helper<1u, Aws::Deleter<smithy::components::tracing::Histogram>>、std::__get_helper<1u,Aws::Deleter<smithy::components::tracing::Histogram>>、_M_head。
// 名称：__get_helper<1u,Aws::Deleter<smithy::components::tracing::Histogram>>
// 地址：0x2f696a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<smithy::components::tracing::Histogram>& std::__get_helper<1u,
   Aws::Deleter<smithy::components::tracing::Histogram>>(std::_Tuple_impl<1u,
   Aws::Deleter<smithy::components::tracing::Histogram>>&) */

Deleter * std::__get_helper<1u,Aws::Deleter<smithy::components::tracing::Histogram>>
                    (_Tuple_impl *param_1)

{
  Deleter *pDVar1;

  pDVar1 = (Deleter *)
           _Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::Histogram>>::_M_head(param_1);
  return pDVar1;
}
