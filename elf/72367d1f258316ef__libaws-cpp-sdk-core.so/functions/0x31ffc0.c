// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<Aws::Client::ClientConfiguration_const&>
// 地址：0x31ffc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Http::CurlHttpClient,
   std::allocator<Aws::Http::CurlHttpClient>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<Aws::Client::ClientConfiguration
   const&>(std::allocator<Aws::Http::CurlHttpClient>, Aws::Client::ClientConfiguration const&) */

_Sp_counted_ptr_inplace<Aws::Http::CurlHttpClient,std::allocator<Aws::Http::CurlHttpClient>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Http::CurlHttpClient,std::allocator<Aws::Http::CurlHttpClient>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<Aws::Client::ClientConfiguration_const&>
          (_Sp_counted_ptr_inplace<Aws::Http::CurlHttpClient,std::allocator<Aws::Http::CurlHttpClient>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  CurlHttpClient *pCVar1;
  ClientConfiguration *pCVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065d144;
  allocator<Aws::Http::CurlHttpClient>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_14);
  allocator<Aws::Http::CurlHttpClient>::~allocator
            ((allocator<Aws::Http::CurlHttpClient> *)aaStack_14);
  pCVar1 = (CurlHttpClient *)_M_ptr(this);
  pCVar2 = forward<Aws::Client::ClientConfiguration_const&>(param_3);
  allocator_traits<std::allocator<Aws::Http::CurlHttpClient>>::
  construct<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>
            (param_2,pCVar1,pCVar2);
  return this;
}
