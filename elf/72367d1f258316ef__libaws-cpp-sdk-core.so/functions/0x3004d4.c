// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
// 地址：0x3004d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::
MakeShared<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
          (Aws *this,char *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3)

{
  MakeShared<Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
            (this,param_1,param_2,param_3);
  return;
}
