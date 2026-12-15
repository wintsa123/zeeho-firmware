// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Http::HttpRequest>const&>
// 地址：0x32cec8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpResponse,
   std::allocator<Aws::Http::Standard::StandardHttpResponse>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Http::HttpRequest>
   const&>(std::allocator<Aws::Http::Standard::StandardHttpResponse>,
   std::shared_ptr<Aws::Http::HttpRequest> const&) */

_Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpResponse,std::allocator<Aws::Http::Standard::StandardHttpResponse>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpResponse,std::allocator<Aws::Http::Standard::StandardHttpResponse>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Http::HttpRequest>const&>
          (_Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpResponse,std::allocator<Aws::Http::Standard::StandardHttpResponse>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  StandardHttpResponse *pSVar1;
  shared_ptr *psVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065d290;
  allocator<Aws::Http::Standard::StandardHttpResponse>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Http::Standard::StandardHttpResponse>::~allocator
            ((allocator<Aws::Http::Standard::StandardHttpResponse> *)aaStack_14);
  pSVar1 = (StandardHttpResponse *)_M_ptr(this);
  psVar2 = forward<std::shared_ptr<Aws::Http::HttpRequest>const&>(param_3);
  allocator_traits<std::allocator<Aws::Http::Standard::StandardHttpResponse>>::
  construct<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
            (param_2,pSVar1,psVar2);
  return this;
}
