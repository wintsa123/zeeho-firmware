// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<>
// 地址：0x35ca6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,
   std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<>(std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>)
    */

_Sp_counted_ptr_inplace<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<>
          (_Sp_counted_ptr_inplace<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2)

{
  SecureRandomBytes_OpenSSLImpl *pSVar1;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065dd24;
  allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>::~allocator
            ((allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl> *)aaStack_14);
  pSVar1 = (SecureRandomBytes_OpenSSLImpl *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>>::
  construct<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>(param_2,pSVar1);
  return this;
}
