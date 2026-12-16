// 功能：new_allocator：销毁指定对象。
// 名称：destroy<smithy::components::tracing::NoopMeter>
// 地址：0x3e6bf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<smithy::components::tracing::NoopMeter>::destroy<smithy::components::tracing::NoopMeter>(smithy::components::tracing::NoopMeter*)
    */

void __thiscall
__gnu_cxx::new_allocator<smithy::components::tracing::NoopMeter>::
destroy<smithy::components::tracing::NoopMeter>
          (new_allocator<smithy::components::tracing::NoopMeter> *this,NoopMeter *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
