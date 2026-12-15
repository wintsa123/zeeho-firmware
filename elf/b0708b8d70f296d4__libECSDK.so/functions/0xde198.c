// 功能：通过过程链接表转发对 CMAC_Init 的调用。
// 名称：CMAC_Init
// 地址：0xde198
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMAC_Init(CMAC_CTX *ctx,void *key,size_t keylen,EVP_CIPHER *cipher,ENGINE *impl)

{
  int iVar1;

  iVar1 = CMAC_Init(ctx,key,keylen,cipher,impl);
  return iVar1;
}
