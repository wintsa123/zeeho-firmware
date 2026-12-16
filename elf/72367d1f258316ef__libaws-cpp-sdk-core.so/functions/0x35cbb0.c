// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x35cbb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<DefaultMD5Factory>::allocator(std::allocator<DefaultMD5Factory> const&) */

allocator * std::allocator<DefaultMD5Factory>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<DefaultMD5Factory>::new_allocator((new_allocator *)param_1);
  return param_1;
}
