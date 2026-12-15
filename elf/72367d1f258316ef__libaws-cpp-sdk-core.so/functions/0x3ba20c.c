// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3ba20c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::~allocator() */

allocator<Aws::Auth::DefaultAWSCredentialsProviderChain> * __thiscall
std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::~allocator
          (allocator<Aws::Auth::DefaultAWSCredentialsProviderChain> *this)

{
  __gnu_cxx::new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::~new_allocator
            ((new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain> *)this);
  return this;
}
