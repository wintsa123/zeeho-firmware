// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x2ecd66
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<Aws::Auth::SimpleAWSCredentialsProvider>::~new_allocator() */

new_allocator<Aws::Auth::SimpleAWSCredentialsProvider> * __thiscall
__gnu_cxx::new_allocator<Aws::Auth::SimpleAWSCredentialsProvider>::~new_allocator
          (new_allocator<Aws::Auth::SimpleAWSCredentialsProvider> *this)

{
  return this;
}
