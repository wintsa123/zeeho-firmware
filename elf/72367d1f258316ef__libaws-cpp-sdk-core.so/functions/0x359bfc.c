// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&>
// 地址：0x359bfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,
   Aws::Utils::CryptoBuffer
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>
   >, Aws::Utils::CryptoBuffer const&) */

__shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&>
          (__shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,(__gnu_cxx::_Lock_policy)2>
           *this,undefined4 param_2,type *param_3)

{
  CryptoBuffer *pCVar1;

  *(undefined4 *)this = 0;
  pCVar1 = forward<Aws::Utils::CryptoBuffer_const&>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer_const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,pCVar1);
  _M_enable_shared_from_this_with<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>
            ((AES_KeyWrap_Cipher_OpenSSL *)this);
  return this;
}
