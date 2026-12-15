// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
// 地址：0x308f24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MeterProvider **
std::
__get_helper<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
          (_Tuple_impl *param_1)

{
  MeterProvider **ppMVar1;

  ppMVar1 = __get_helper<0u,smithy::components::tracing::MeterProvider*,Aws::Deleter<smithy::components::tracing::MeterProvider>>
                      (param_1);
  return ppMVar1;
}
