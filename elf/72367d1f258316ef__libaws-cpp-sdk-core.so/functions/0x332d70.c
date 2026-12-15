// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x332d70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Client::DefaultRetryStrategy>::~allocator() */

allocator<Aws::Client::DefaultRetryStrategy> * __thiscall
std::allocator<Aws::Client::DefaultRetryStrategy>::~allocator
          (allocator<Aws::Client::DefaultRetryStrategy> *this)

{
  __gnu_cxx::new_allocator<Aws::Client::DefaultRetryStrategy>::~new_allocator
            ((new_allocator<Aws::Client::DefaultRetryStrategy> *)this);
  return this;
}
