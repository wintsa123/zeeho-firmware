// 功能：创建 AES-CBC OpenSSL 实现（支持密钥/IV 或流参数重载）并返回 SymmetricCipher。（参数：Aws::Utils::CryptoBuffer const& const）
// 名称：CreateImplementation
// 地址：0x355d80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultAES_CBCFactory::CreateImplementation(Aws::Utils::CryptoBuffer const&) const */

CryptoBuffer * DefaultAES_CBCFactory::CreateImplementation(CryptoBuffer *param_1)

{
  CryptoBuffer *in_r2;
  Aws aAStack_10 [8];

  Aws::MakeShared<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&>
            (aAStack_10,PTR_s_CryptoFactory_00671610,in_r2);
  std::shared_ptr<Aws::Utils::Crypto::SymmetricCipher>::
  shared_ptr<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL,void>
            ((shared_ptr<Aws::Utils::Crypto::SymmetricCipher> *)param_1,(shared_ptr *)aAStack_10);
  std::shared_ptr<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL> *)aAStack_10);
  return param_1;
}
