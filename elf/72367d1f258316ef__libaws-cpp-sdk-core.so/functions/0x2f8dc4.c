// 功能：通过过程链接表转发对 Aws::NewArray 的调用。
// 名称：NewArray<Aws::Utils::CryptoBuffer>
// 地址：0x2f8dc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

CryptoBuffer * Aws::NewArray<Aws::Utils::CryptoBuffer>(uint param_1,char *param_2)

{
  CryptoBuffer *pCVar1;

  pCVar1 = NewArray<Aws::Utils::CryptoBuffer>(param_1,param_2);
  return pCVar1;
}
