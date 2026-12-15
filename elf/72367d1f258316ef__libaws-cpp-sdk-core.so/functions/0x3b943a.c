// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3b943a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>::~allocator() */

allocator<Aws::Auth::EnvironmentAWSCredentialsProvider> * __thiscall
std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>::~allocator
          (allocator<Aws::Auth::EnvironmentAWSCredentialsProvider> *this)

{
  __gnu_cxx::new_allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>::~new_allocator
            ((new_allocator<Aws::Auth::EnvironmentAWSCredentialsProvider> *)this);
  return this;
}
