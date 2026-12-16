// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,void>
// 地址：0x356ef2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::SymmetricCipher>::shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,
   void>(std::shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>&&) */

shared_ptr<Aws::Utils::Crypto::SymmetricCipher> * __thiscall
std::shared_ptr<Aws::Utils::Crypto::SymmetricCipher>::
shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,void>
          (shared_ptr<Aws::Utils::Crypto::SymmetricCipher> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>&>(param_1);
  __shared_ptr<Aws::Utils::Crypto::SymmetricCipher,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL,void>
            ((__shared_ptr<Aws::Utils::Crypto::SymmetricCipher,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
