// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3ba150
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Auth::SSOBearerTokenProvider>::~allocator() */

allocator<Aws::Auth::SSOBearerTokenProvider> * __thiscall
std::allocator<Aws::Auth::SSOBearerTokenProvider>::~allocator
          (allocator<Aws::Auth::SSOBearerTokenProvider> *this)

{
  __gnu_cxx::new_allocator<Aws::Auth::SSOBearerTokenProvider>::~new_allocator
            ((new_allocator<Aws::Auth::SSOBearerTokenProvider> *)this);
  return this;
}
