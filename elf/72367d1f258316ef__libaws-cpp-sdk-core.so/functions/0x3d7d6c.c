// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3d7d6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Client::AWSNullSigner>::allocator(std::allocator<Aws::Client::AWSNullSigner>
   const&) */

allocator * std::allocator<Aws::Client::AWSNullSigner>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Client::AWSNullSigner>::new_allocator((new_allocator *)param_1);
  return param_1;
}
