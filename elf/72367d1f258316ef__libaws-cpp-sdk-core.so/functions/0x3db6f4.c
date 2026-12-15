// 功能：构造 new_allocator 对象。
// 名称：new_allocator
// 地址：0x3db6f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<smithy::components::tracing::NoopTracerSpan>::new_allocator(__gnu_cxx::new_allocator<smithy::components::tracing::NoopTracerSpan>
   const&) */

new_allocator *
__gnu_cxx::new_allocator<smithy::components::tracing::NoopTracerSpan>::new_allocator
          (new_allocator *param_1)

{
  return param_1;
}
