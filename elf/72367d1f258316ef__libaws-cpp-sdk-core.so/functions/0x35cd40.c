// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x35cd40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultCRC32Factory>::allocator(std::allocator<DefaultCRC32Factory> const&) */

allocator * std::allocator<DefaultCRC32Factory>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<DefaultCRC32Factory>::new_allocator((new_allocator *)param_1);
  return param_1;
}
