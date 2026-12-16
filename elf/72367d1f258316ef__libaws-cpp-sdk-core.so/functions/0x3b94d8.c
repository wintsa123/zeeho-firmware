// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3b94d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::~allocator() */

allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider> * __thiscall
std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::~allocator
          (allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider> *this)

{
  __gnu_cxx::new_allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::~new_allocator
            ((new_allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider> *)this);
  return this;
}
