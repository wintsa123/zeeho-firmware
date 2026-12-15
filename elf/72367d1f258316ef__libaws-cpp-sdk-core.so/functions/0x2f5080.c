// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>
// 地址：0x2f5080
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::CurlHttpClient>::
construct<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>
          (new_allocator<Aws::Http::CurlHttpClient> *this,CurlHttpClient *param_1,
          ClientConfiguration *param_2)

{
  construct<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>(this,param_1,param_2)
  ;
  return;
}
