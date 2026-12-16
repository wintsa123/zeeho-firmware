// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x35d6a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultAES_CTRFactory>::allocator(std::allocator<DefaultAES_CTRFactory> const&) */

allocator * std::allocator<DefaultAES_CTRFactory>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<DefaultAES_CTRFactory>::new_allocator((new_allocator *)param_1);
  return param_1;
}
