// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x35db50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultSecureRandFactory>::allocator(std::allocator<DefaultSecureRandFactory>
   const&) */

allocator * std::allocator<DefaultSecureRandFactory>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<DefaultSecureRandFactory>::new_allocator((new_allocator *)param_1);
  return param_1;
}
