// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3d895c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Threading::DefaultExecutor>::allocator(std::allocator<Aws::Utils::Threading::DefaultExecutor>
   const&) */

allocator * std::allocator<Aws::Utils::Threading::DefaultExecutor>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Utils::Threading::DefaultExecutor>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
