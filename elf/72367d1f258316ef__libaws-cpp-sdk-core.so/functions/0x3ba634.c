// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3ba634
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Client::AWSNullSigner>::~allocator() */

allocator<Aws::Client::AWSNullSigner> * __thiscall
std::allocator<Aws::Client::AWSNullSigner>::~allocator(allocator<Aws::Client::AWSNullSigner> *this)

{
  __gnu_cxx::new_allocator<Aws::Client::AWSNullSigner>::~new_allocator
            ((new_allocator<Aws::Client::AWSNullSigner> *)this);
  return this;
}
