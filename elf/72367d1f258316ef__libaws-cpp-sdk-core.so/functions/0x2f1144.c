// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer>
// 地址：0x2f1144
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer>
               (allocator *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3,CryptoBuffer *param_4
               ,CryptoBuffer *param_5)

{
  allocate_shared<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer,Aws::Utils::CryptoBuffer>
            (param_1,param_2,param_3,param_4,param_5);
  return;
}
