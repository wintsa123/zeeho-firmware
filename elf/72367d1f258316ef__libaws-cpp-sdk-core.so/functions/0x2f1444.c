// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,true>
// 地址：0x2f1444
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
tuple<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>>
::
tuple<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,true>
          (tuple<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>>
           *this)

{
  tuple<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,true>
            (this);
  return;
}
