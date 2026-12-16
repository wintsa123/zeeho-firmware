// 功能：通过过程链接表转发对 CRYPTO_memcmp 的调用。
// 名称：CRYPTO_memcmp
// 地址：0xe1b48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_memcmp(void *a,void *b,size_t len)

{
  int iVar1;

  iVar1 = CRYPTO_memcmp(a,b,len);
  return iVar1;
}
