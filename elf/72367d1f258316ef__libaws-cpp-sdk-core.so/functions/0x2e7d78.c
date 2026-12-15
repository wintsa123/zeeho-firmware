// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
// 地址：0x2e7d78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Histogram **
std::
__get_helper<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
          (_Tuple_impl *param_1)

{
  Histogram **ppHVar1;

  ppHVar1 = __get_helper<0u,smithy::components::tracing::Histogram*,Aws::Deleter<smithy::components::tracing::Histogram>>
                      (param_1);
  return ppHVar1;
}
