// 功能：通过过程链接表转发对 HMAC 的调用。
// 名称：HMAC
// 地址：0x16d054
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * HMAC(EVP_MD *evp_md,void *key,int key_len,uchar *d,size_t n,uchar *md,uint *md_len)

{
  uchar *puVar1;

  puVar1 = HMAC(evp_md,key,key_len,d,n,md,md_len);
  return puVar1;
}
