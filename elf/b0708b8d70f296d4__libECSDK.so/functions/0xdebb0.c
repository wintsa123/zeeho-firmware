// 功能：通过过程链接表转发对 CRYPTO_realloc 的调用。
// 名称：CRYPTO_realloc
// 地址：0xdebb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * CRYPTO_realloc(void *addr,int num,char *file,int line)

{
  void *pvVar1;

  pvVar1 = CRYPTO_realloc(addr,num,file,line);
  return pvVar1;
}
