// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Http::CurlHttpClient>,Aws::Client::ClientConfiguration_const&>
// 地址：0x31f8fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::CurlHttpClient>::shared_ptr<std::allocator<Aws::Http::CurlHttpClient>,
   Aws::Client::ClientConfiguration
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Http::CurlHttpClient> >,
   Aws::Client::ClientConfiguration const&) */

shared_ptr<Aws::Http::CurlHttpClient> * __thiscall
std::shared_ptr<Aws::Http::CurlHttpClient>::
shared_ptr<std::allocator<Aws::Http::CurlHttpClient>,Aws::Client::ClientConfiguration_const&>
          (shared_ptr<Aws::Http::CurlHttpClient> *this,undefined4 param_2,type *param_3)

{
  ClientConfiguration *pCVar1;

  pCVar1 = forward<Aws::Client::ClientConfiguration_const&>(param_3);
  __shared_ptr<Aws::Http::CurlHttpClient,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Http::CurlHttpClient>,Aws::Client::ClientConfiguration_const&>
            ((__shared_ptr<Aws::Http::CurlHttpClient,(__gnu_cxx::_Lock_policy)2> *)this,param_2,
             pCVar1);
  return this;
}
