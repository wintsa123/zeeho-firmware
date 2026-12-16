// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x351dea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Array<unsigned
   char>*>::allocator(std::allocator<Aws::Utils::Array<unsigned char>*> const&) */

allocator * std::allocator<Aws::Utils::Array<unsigned_char>*>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Utils::Array<unsigned_char>*>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
