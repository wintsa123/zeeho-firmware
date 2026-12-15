// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3202b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Http::DefaultHttpClientFactory>::allocator(std::allocator<Aws::Http::DefaultHttpClientFactory>
   const&) */

allocator * std::allocator<Aws::Http::DefaultHttpClientFactory>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Http::DefaultHttpClientFactory>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
