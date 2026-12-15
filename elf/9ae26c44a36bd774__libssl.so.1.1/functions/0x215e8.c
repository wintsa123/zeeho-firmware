// 功能：通过过程链接表转发对 EVP_Digest 的调用。
// 名称：EVP_Digest
// 地址：0x215e8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_Digest(void *data,size_t count,uchar *md,uint *size,EVP_MD *type,ENGINE *impl)

{
  int iVar1;

  iVar1 = EVP_Digest(data,count,md,size,type,impl);
  return iVar1;
}
