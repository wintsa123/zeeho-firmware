// 功能：通过过程链接表转发对 CRYPTO_malloc_locked 的调用。
// 名称：CRYPTO_malloc_locked
// 地址：0xdfdf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * CRYPTO_malloc_locked(int num,char *file,int line)

{
  void *pvVar1;

  pvVar1 = CRYPTO_malloc_locked(num,file,line);
  return pvVar1;
}
