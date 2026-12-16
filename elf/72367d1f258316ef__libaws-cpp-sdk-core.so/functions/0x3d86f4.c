// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x3d86f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Crt::Auth::Sigv4HttpRequestSigner,
   std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>)
    */

_Sp_counted_ptr_inplace<Aws::Crt::Auth::Sigv4HttpRequestSigner,std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Crt::Auth::Sigv4HttpRequestSigner,std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<Aws::Crt::Auth::Sigv4HttpRequestSigner,std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  Sigv4HttpRequestSigner *pSVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f4a4;
  allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::~allocator
            ((allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner> *)aaStack_14);
  pSVar1 = (Sigv4HttpRequestSigner *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>>::
  construct<Aws::Crt::Auth::Sigv4HttpRequestSigner>(param_2,pSVar1);
  return this;
}
