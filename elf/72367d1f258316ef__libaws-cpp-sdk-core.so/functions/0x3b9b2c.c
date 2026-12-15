// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3b9b2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::~allocator() */

allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> * __thiscall
std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::~allocator
          (allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> *this)

{
  __gnu_cxx::new_allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::~new_allocator
            ((new_allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> *)this);
  return this;
}
