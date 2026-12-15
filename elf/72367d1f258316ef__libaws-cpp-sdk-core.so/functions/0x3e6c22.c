// 功能：new_allocator：销毁指定对象。
// 名称：destroy<smithy::components::tracing::NoopTracerSpan>
// 地址：0x3e6c22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<smithy::components::tracing::NoopTracerSpan>::destroy<smithy::components::tracing::NoopTracerSpan>(smithy::components::tracing::NoopTracerSpan*)
    */

void __thiscall
__gnu_cxx::new_allocator<smithy::components::tracing::NoopTracerSpan>::
destroy<smithy::components::tracing::NoopTracerSpan>
          (new_allocator<smithy::components::tracing::NoopTracerSpan> *this,NoopTracerSpan *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
