// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x362a5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::MD5OpenSSLImpl,
   std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>, (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Crypto::MD5OpenSSLImpl,std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<Aws::Utils::Crypto::MD5OpenSSLImpl,std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  MD5OpenSSLImpl *pMVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  pMVar2 = (MD5OpenSSLImpl *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Utils::Crypto::MD5OpenSSLImpl>>::
  destroy<Aws::Utils::Crypto::MD5OpenSSLImpl>(paVar1,pMVar2);
  return;
}
