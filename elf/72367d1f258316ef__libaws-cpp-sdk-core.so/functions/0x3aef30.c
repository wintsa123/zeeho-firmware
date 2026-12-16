// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3aef30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> >::~allocator() */

allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>> * __thiscall
std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>::~allocator
          (allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>> *this)

{
  __gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>::~new_allocator
            ((new_allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>> *)this);
  return this;
}
