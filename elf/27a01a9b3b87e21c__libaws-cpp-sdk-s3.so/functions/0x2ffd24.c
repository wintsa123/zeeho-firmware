// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x2ffd24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Auth::S3ExpressSignerProvider>::allocator(std::allocator<Aws::Auth::S3ExpressSignerProvider>
   const&) */

allocator * std::allocator<Aws::Auth::S3ExpressSignerProvider>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Auth::S3ExpressSignerProvider>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
