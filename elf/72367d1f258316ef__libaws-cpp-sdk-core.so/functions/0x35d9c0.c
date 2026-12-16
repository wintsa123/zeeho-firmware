// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x35d9c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultAES_KeyWrapFactory>::allocator(std::allocator<DefaultAES_KeyWrapFactory>
   const&) */

allocator * std::allocator<DefaultAES_KeyWrapFactory>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<DefaultAES_KeyWrapFactory>::new_allocator((new_allocator *)param_1);
  return param_1;
}
