// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<smithy::components::tracing::NoopMeter>
// 地址：0x3e63fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<smithy::components::tracing::NoopMeter>
   >::destroy<smithy::components::tracing::NoopMeter>(std::allocator<smithy::components::tracing::NoopMeter>&,
   smithy::components::tracing::NoopMeter*) */

void std::allocator_traits<std::allocator<smithy::components::tracing::NoopMeter>>::
     destroy<smithy::components::tracing::NoopMeter>(allocator *param_1,NoopMeter *param_2)

{
  __gnu_cxx::new_allocator<smithy::components::tracing::NoopMeter>::
  destroy<smithy::components::tracing::NoopMeter>
            ((new_allocator<smithy::components::tracing::NoopMeter> *)param_1,param_2);
  return;
}
