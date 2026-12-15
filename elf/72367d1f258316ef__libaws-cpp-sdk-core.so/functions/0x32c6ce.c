// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x32c6ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Http::Standard::StandardHttpResponse>::~allocator() */

allocator<Aws::Http::Standard::StandardHttpResponse> * __thiscall
std::allocator<Aws::Http::Standard::StandardHttpResponse>::~allocator
          (allocator<Aws::Http::Standard::StandardHttpResponse> *this)

{
  __gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpResponse>::~new_allocator
            ((new_allocator<Aws::Http::Standard::StandardHttpResponse> *)this);
  return this;
}
