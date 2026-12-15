// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
// 地址：0x301ebc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NoopUpDownCounter **
std::
__get_helper<0u,smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
          (_Tuple_impl *param_1)

{
  NoopUpDownCounter **ppNVar1;

  ppNVar1 = __get_helper<0u,smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
                      (param_1);
  return ppNVar1;
}
