// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3f866a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Crt::Http::HttpClientStream>::~allocator() */

allocator<Aws::Crt::Http::HttpClientStream> * __thiscall
std::allocator<Aws::Crt::Http::HttpClientStream>::~allocator
          (allocator<Aws::Crt::Http::HttpClientStream> *this)

{
  __gnu_cxx::new_allocator<Aws::Crt::Http::HttpClientStream>::~new_allocator
            ((new_allocator<Aws::Crt::Http::HttpClientStream> *)this);
  return this;
}
