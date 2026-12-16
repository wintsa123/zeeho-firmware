// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<Aws::Http::URI_const&,Aws::Http::HttpMethod&>
// 地址：0x32015c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpRequest,
   std::allocator<Aws::Http::Standard::StandardHttpRequest>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<Aws::Http::URI const&,
   Aws::Http::HttpMethod&>(std::allocator<Aws::Http::Standard::StandardHttpRequest>, Aws::Http::URI
   const&, Aws::Http::HttpMethod&) */

_Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpRequest,std::allocator<Aws::Http::Standard::StandardHttpRequest>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpRequest,std::allocator<Aws::Http::Standard::StandardHttpRequest>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<Aws::Http::URI_const&,Aws::Http::HttpMethod&>
          (_Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpRequest,std::allocator<Aws::Http::Standard::StandardHttpRequest>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4)

{
  StandardHttpRequest *pSVar1;
  URI *pUVar2;
  HttpMethod *pHVar3;
  allocator aaStack_14 [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065d128;
  allocator<Aws::Http::Standard::StandardHttpRequest>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Http::Standard::StandardHttpRequest>::~allocator
            ((allocator<Aws::Http::Standard::StandardHttpRequest> *)aaStack_14);
  pSVar1 = (StandardHttpRequest *)_M_ptr(this);
  pUVar2 = forward<Aws::Http::URI_const&>(param_3);
  pHVar3 = forward<Aws::Http::HttpMethod&>(param_4);
  allocator_traits<std::allocator<Aws::Http::Standard::StandardHttpRequest>>::
  construct<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
            (param_2,pSVar1,pUVar2,pHVar3);
  return this;
}
