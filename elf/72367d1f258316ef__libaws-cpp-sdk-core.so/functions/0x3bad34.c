// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3bad34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>::~allocator() */

allocator<Aws::Client::AWSAuthEventStreamV4Signer> * __thiscall
std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>::~allocator
          (allocator<Aws::Client::AWSAuthEventStreamV4Signer> *this)

{
  __gnu_cxx::new_allocator<Aws::Client::AWSAuthEventStreamV4Signer>::~new_allocator
            ((new_allocator<Aws::Client::AWSAuthEventStreamV4Signer> *)this);
  return this;
}
