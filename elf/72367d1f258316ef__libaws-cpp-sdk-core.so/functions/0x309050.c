// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>
// 地址：0x309050
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>::
destroy<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>
          (new_allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL> *this,
          AES_KeyWrap_Cipher_OpenSSL *param_1)

{
  destroy<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>(this,param_1);
  return;
}
