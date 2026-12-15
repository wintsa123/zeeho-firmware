// 功能：析构 StlAllocator 对象。
// 名称：~StlAllocator
// 地址：0x3f7de0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>::~StlAllocator() */

StlAllocator<Aws::Crt::Http::HttpClientStream> * __thiscall
Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>::~StlAllocator
          (StlAllocator<Aws::Crt::Http::HttpClientStream> *this)

{
  std::allocator<Aws::Crt::Http::HttpClientStream>::~allocator
            ((allocator<Aws::Crt::Http::HttpClientStream> *)this);
  return this;
}
