// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Auth::S3ExpressSignerProvider>
// 地址：0x1c1114
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Auth::S3ExpressSignerProvider>>::
     destroy<Aws::Auth::S3ExpressSignerProvider>
               (allocator *param_1,S3ExpressSignerProvider *param_2)

{
  destroy<Aws::Auth::S3ExpressSignerProvider>(param_1,param_2);
  return;
}
