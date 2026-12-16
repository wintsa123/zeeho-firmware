// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x30013a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::allocator(std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>
   const&) */

allocator *
std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
