// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Auth::S3ExpressSignerProvider>
// 地址：0x1bbb94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Auth::S3ExpressSignerProvider>(allocator *param_1)

{
  allocator<Aws::Auth::S3ExpressSignerProvider>(param_1);
  return;
}
