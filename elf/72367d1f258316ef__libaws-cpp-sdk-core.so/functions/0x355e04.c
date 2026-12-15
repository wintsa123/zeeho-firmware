// 功能：创建 AES-CBC OpenSSL 实现（支持密钥/IV 或流参数重载）并返回 SymmetricCipher。（参数：Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&& const）
// 名称：CreateImplementation
// 地址：0x355e04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultAES_CBCFactory::CreateImplementation(Aws::Utils::CryptoBuffer&&,
   Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&, Aws::Utils::CryptoBuffer&&) const */

CryptoBuffer *
DefaultAES_CBCFactory::CreateImplementation
          (CryptoBuffer *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3,CryptoBuffer *param_4)

{
  Aws aAStack_10 [8];

  Aws::
  MakeShared<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
            (aAStack_10,PTR_s_CryptoFactory_00671610,param_3,param_4);
  std::shared_ptr<Aws::Utils::Crypto::SymmetricCipher>::
  shared_ptr<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL,void>
            ((shared_ptr<Aws::Utils::Crypto::SymmetricCipher> *)param_1,(shared_ptr *)aAStack_10);
  std::shared_ptr<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL> *)aAStack_10);
  return param_1;
}
