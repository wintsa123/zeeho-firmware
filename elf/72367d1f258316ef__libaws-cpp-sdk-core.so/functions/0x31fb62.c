// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpRequest>,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
// 地址：0x31fb62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Http::Standard::StandardHttpRequest,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpRequest>,
   Aws::Http::URI const&,
   Aws::Http::HttpMethod&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Http::Standard::StandardHttpRequest>
   >, Aws::Http::URI const&, Aws::Http::HttpMethod&) */

__shared_ptr<Aws::Http::Standard::StandardHttpRequest,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Http::Standard::StandardHttpRequest,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpRequest>,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
          (__shared_ptr<Aws::Http::Standard::StandardHttpRequest,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3,type *param_4)

{
  URI *pUVar1;
  HttpMethod *pHVar2;

  *(undefined4 *)this = 0;
  pUVar1 = forward<Aws::Http::URI_const&>(param_3);
  pHVar2 = forward<Aws::Http::HttpMethod&>(param_4);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Http::Standard::StandardHttpRequest,std::allocator<Aws::Http::Standard::StandardHttpRequest>,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,pUVar1,pHVar2);
  _M_enable_shared_from_this_with<Aws::Http::Standard::StandardHttpRequest,Aws::Http::Standard::StandardHttpRequest>
            ((StandardHttpRequest *)this);
  return this;
}
