// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<smithy::components::tracing::NoopTracer,void>
// 地址：0x2f6afc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<smithy::components::tracing::Tracer>::
shared_ptr<smithy::components::tracing::NoopTracer,void>
          (shared_ptr<smithy::components::tracing::Tracer> *this,shared_ptr *param_1)

{
  shared_ptr<smithy::components::tracing::NoopTracer,void>(this,param_1);
  return;
}
