// 功能：通过过程链接表转发对 CRYPTO_get_dynlock_value 的调用。
// 名称：CRYPTO_get_dynlock_value
// 地址：0xe49e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CRYPTO_dynlock_value * CRYPTO_get_dynlock_value(int i)

{
  CRYPTO_dynlock_value *pCVar1;

  pCVar1 = CRYPTO_get_dynlock_value(i);
  return pCVar1;
}
