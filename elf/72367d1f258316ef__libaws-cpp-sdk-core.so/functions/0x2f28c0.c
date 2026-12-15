// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>
// 地址：0x2f28c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>(char *param_1)

{
  MakeShared<Aws::Utils::Crypto::Sha256HMACOpenSSLImpl>(param_1);
  return;
}
