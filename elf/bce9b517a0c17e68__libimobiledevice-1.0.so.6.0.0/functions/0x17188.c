// 功能：通过过程链接表转发对 BIO_new_mem_buf 的调用。
// 名称：BIO_new_mem_buf
// 地址：0x17188
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIO * BIO_new_mem_buf(void *buf,int len)

{
  BIO *pBVar1;

  pBVar1 = BIO_new_mem_buf(buf,len);
  return pBVar1;
}
