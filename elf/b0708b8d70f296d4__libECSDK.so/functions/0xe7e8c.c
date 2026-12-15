// 功能：通过过程链接表转发对 CRYPTO_THREADID_hash 的调用。
// 名称：CRYPTO_THREADID_hash
// 地址：0xe7e8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong CRYPTO_THREADID_hash(CRYPTO_THREADID *id)

{
  ulong uVar1;

  uVar1 = CRYPTO_THREADID_hash(id);
  return uVar1;
}
