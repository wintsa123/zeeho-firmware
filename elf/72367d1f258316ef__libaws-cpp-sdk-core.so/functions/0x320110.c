// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x320110
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Http::Standard::StandardHttpRequest>::allocator(std::allocator<Aws::Http::Standard::StandardHttpRequest>
   const&) */

allocator * std::allocator<Aws::Http::Standard::StandardHttpRequest>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpRequest>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
