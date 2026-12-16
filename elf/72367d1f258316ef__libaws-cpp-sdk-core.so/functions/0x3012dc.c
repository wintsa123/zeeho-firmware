// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<smithy::components::tracing::TracerProvider*&,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,true>
// 地址：0x3012dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
tuple<smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
::
tuple<smithy::components::tracing::TracerProvider*&,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,true>
          (tuple<smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
           *this,TracerProvider **param_1,Deleter *param_2)

{
  tuple<smithy::components::tracing::TracerProvider*&,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,true>
            (this,param_1,param_2);
  return;
}
