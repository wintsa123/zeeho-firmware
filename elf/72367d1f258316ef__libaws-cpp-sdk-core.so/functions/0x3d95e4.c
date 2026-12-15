// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x3d95e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Client::DefaultRetryQuotaContainer,
   std::allocator<Aws::Client::DefaultRetryQuotaContainer>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<Aws::Client::DefaultRetryQuotaContainer>)
    */

_Sp_counted_ptr_inplace<Aws::Client::DefaultRetryQuotaContainer,std::allocator<Aws::Client::DefaultRetryQuotaContainer>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Client::DefaultRetryQuotaContainer,std::allocator<Aws::Client::DefaultRetryQuotaContainer>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<Aws::Client::DefaultRetryQuotaContainer,std::allocator<Aws::Client::DefaultRetryQuotaContainer>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  DefaultRetryQuotaContainer *pDVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f434;
  allocator<Aws::Client::DefaultRetryQuotaContainer>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_14);
  allocator<Aws::Client::DefaultRetryQuotaContainer>::~allocator
            ((allocator<Aws::Client::DefaultRetryQuotaContainer> *)aaStack_14);
  pDVar1 = (DefaultRetryQuotaContainer *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Client::DefaultRetryQuotaContainer>>::
  construct<Aws::Client::DefaultRetryQuotaContainer>(param_2,pDVar1);
  return this;
}
