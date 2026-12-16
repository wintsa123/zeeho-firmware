// 功能：构造 _Impl 对象。
// 名称：_Impl
// 地址：0x35e924
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,
   std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_Impl(std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>)
    */

_Impl * __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl,std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_Impl(_Impl *this)

{
  _Sp_ebo_helper<0,std::allocator<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>,true>::
  _Sp_ebo_helper((allocator *)this);
  return this;
}
