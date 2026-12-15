// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<smithy::components::tracing::NoopTracerSpan>
// 地址：0x3e6430
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<smithy::components::tracing::NoopTracerSpan>
   >::destroy<smithy::components::tracing::NoopTracerSpan>(std::allocator<smithy::components::tracing::NoopTracerSpan>&,
   smithy::components::tracing::NoopTracerSpan*) */

void std::allocator_traits<std::allocator<smithy::components::tracing::NoopTracerSpan>>::
     destroy<smithy::components::tracing::NoopTracerSpan>
               (allocator *param_1,NoopTracerSpan *param_2)

{
  __gnu_cxx::new_allocator<smithy::components::tracing::NoopTracerSpan>::
  destroy<smithy::components::tracing::NoopTracerSpan>
            ((new_allocator<smithy::components::tracing::NoopTracerSpan> *)param_1,param_2);
  return;
}
