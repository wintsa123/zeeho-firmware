// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2dc022
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Auth::S3ExpressSignerProvider>::~allocator() */

allocator<Aws::Auth::S3ExpressSignerProvider> * __thiscall
std::allocator<Aws::Auth::S3ExpressSignerProvider>::~allocator
          (allocator<Aws::Auth::S3ExpressSignerProvider> *this)

{
  __gnu_cxx::new_allocator<Aws::Auth::S3ExpressSignerProvider>::~new_allocator
            ((new_allocator<Aws::Auth::S3ExpressSignerProvider> *)this);
  return this;
}
