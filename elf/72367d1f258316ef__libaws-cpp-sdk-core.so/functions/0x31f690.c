// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x31f690
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Http::Standard::StandardHttpRequest>::~allocator() */

allocator<Aws::Http::Standard::StandardHttpRequest> * __thiscall
std::allocator<Aws::Http::Standard::StandardHttpRequest>::~allocator
          (allocator<Aws::Http::Standard::StandardHttpRequest> *this)

{
  __gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpRequest>::~new_allocator
            ((new_allocator<Aws::Http::Standard::StandardHttpRequest> *)this);
  return this;
}
