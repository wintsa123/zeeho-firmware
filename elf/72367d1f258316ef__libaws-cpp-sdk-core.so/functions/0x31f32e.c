// 功能：根据 ClientConfiguration 构造 CurlHttpClient 并返回共享指针
// 名称：MakeShared<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>
// 地址：0x31f32e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::CurlHttpClient> Aws::MakeShared<Aws::Http::CurlHttpClient,
   Aws::Client::ClientConfiguration const&>(char const*, Aws::Client::ClientConfiguration const&) */

Aws * __thiscall
Aws::MakeShared<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>
          (Aws *this,char *param_1,ClientConfiguration *param_2)

{
  allocator<Aws::Http::CurlHttpClient> aaStack_c [4];

  std::allocator<Aws::Http::CurlHttpClient>::allocator(aaStack_c);
  std::forward<Aws::Client::ClientConfiguration_const&>((type *)param_2);
  std::
  allocate_shared<Aws::Http::CurlHttpClient,std::allocator<Aws::Http::CurlHttpClient>,Aws::Client::ClientConfiguration_const&>
            ((allocator *)this,(ClientConfiguration *)aaStack_c);
  std::allocator<Aws::Http::CurlHttpClient>::~allocator(aaStack_c);
  return this;
}
