// 功能：通过过程链接表转发对 CRYPTO_THREADID_cmp 的调用。
// 名称：CRYPTO_THREADID_cmp
// 地址：0xe8ba0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_THREADID_cmp(CRYPTO_THREADID *a,CRYPTO_THREADID *b)

{
  int iVar1;

  iVar1 = CRYPTO_THREADID_cmp(a,b);
  return iVar1;
}
