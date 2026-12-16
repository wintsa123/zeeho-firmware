// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<smithy::components::tracing::NoopMeter,void>
// 地址：0x2e82ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<smithy::components::tracing::Meter>::
shared_ptr<smithy::components::tracing::NoopMeter,void>
          (shared_ptr<smithy::components::tracing::Meter> *this,shared_ptr *param_1)

{
  shared_ptr<smithy::components::tracing::NoopMeter,void>(this,param_1);
  return;
}
