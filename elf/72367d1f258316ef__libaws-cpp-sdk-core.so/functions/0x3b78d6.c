// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3b78d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<smithy::components::tracing::NoopTracerSpan>::~allocator() */

allocator<smithy::components::tracing::NoopTracerSpan> * __thiscall
std::allocator<smithy::components::tracing::NoopTracerSpan>::~allocator
          (allocator<smithy::components::tracing::NoopTracerSpan> *this)

{
  __gnu_cxx::new_allocator<smithy::components::tracing::NoopTracerSpan>::~new_allocator
            ((new_allocator<smithy::components::tracing::NoopTracerSpan> *)this);
  return this;
}
