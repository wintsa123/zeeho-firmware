// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3d5d78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<smithy::components::tracing::NoopMeter>::allocator(std::allocator<smithy::components::tracing::NoopMeter>
   const&) */

allocator * std::allocator<smithy::components::tracing::NoopMeter>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<smithy::components::tracing::NoopMeter>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
