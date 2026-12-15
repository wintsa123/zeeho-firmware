// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>
// 地址：0x2e77cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>>::
     destroy<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>
               (allocator *param_1,AES_KeyWrap_Cipher_OpenSSL *param_2)

{
  destroy<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>(param_1,param_2);
  return;
}
