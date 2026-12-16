// 功能：析构 _Sp_counted_ptr_inplace 对象。
// 名称：~_Sp_counted_ptr_inplace
// 地址：0x361fb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,
   std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,
   (__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace() */

_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
::~_Sp_counted_ptr_inplace
          (_Sp_counted_ptr_inplace<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  ~_Sp_counted_ptr_inplace(this);
  operator_delete(this);
  return this;
}
