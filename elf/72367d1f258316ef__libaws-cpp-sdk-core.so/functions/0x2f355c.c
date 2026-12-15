// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<smithy::components::tracing::NoopMeter>
// 地址：0x2f355c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<smithy::components::tracing::NoopMeter>::
construct<smithy::components::tracing::NoopMeter>
          (new_allocator<smithy::components::tracing::NoopMeter> *this,NoopMeter *param_1)

{
  construct<smithy::components::tracing::NoopMeter>(this,param_1);
  return;
}
