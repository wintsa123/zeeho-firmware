// 功能：通过过程链接表转发对 PEM_ASN1_write 的调用。
// 名称：PEM_ASN1_write
// 地址：0x20e7c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PEM_ASN1_write(undefined1 *i2d,char *name,FILE *fp,void *x,EVP_CIPHER *enc,uchar *kstr,int klen,
                  undefined1 *callback,void *u)

{
  int iVar1;

  iVar1 = PEM_ASN1_write(i2d,name,fp,x,enc,kstr,klen,callback,u);
  return iVar1;
}
