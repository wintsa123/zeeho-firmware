// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3b9992
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Internal::ECSCredentialsClient>::~allocator() */

allocator<Aws::Internal::ECSCredentialsClient> * __thiscall
std::allocator<Aws::Internal::ECSCredentialsClient>::~allocator
          (allocator<Aws::Internal::ECSCredentialsClient> *this)

{
  __gnu_cxx::new_allocator<Aws::Internal::ECSCredentialsClient>::~new_allocator
            ((new_allocator<Aws::Internal::ECSCredentialsClient> *)this);
  return this;
}
