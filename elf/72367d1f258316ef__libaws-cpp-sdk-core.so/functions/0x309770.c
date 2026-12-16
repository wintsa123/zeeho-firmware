// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Utils::Crypto::Sha256>
// 地址：0x309770
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Sha256 * Aws::New<Aws::Utils::Crypto::Sha256>(char *param_1)

{
  Sha256 *pSVar1;

  pSVar1 = New<Aws::Utils::Crypto::Sha256>(param_1);
  return pSVar1;
}
