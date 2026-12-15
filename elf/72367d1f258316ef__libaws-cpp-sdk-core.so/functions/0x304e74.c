// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Http::CurlHttpClient>
// 地址：0x304e74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Http::CurlHttpClient,std::allocator<Aws::Http::CurlHttpClient>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Http::CurlHttpClient>(allocator *param_1)

{
  allocator<Aws::Http::CurlHttpClient>(param_1);
  return;
}
