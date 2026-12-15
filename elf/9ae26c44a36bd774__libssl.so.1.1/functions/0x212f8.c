// 功能：通过过程链接表转发对 PEM_ASN1_read 的调用。
// 名称：PEM_ASN1_read
// 地址：0x212f8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PEM_ASN1_read(undefined1 *d2i,char *name,FILE *fp,void **x,undefined1 *cb,void *u)

{
  void *pvVar1;

  pvVar1 = PEM_ASN1_read(d2i,name,fp,x,cb,u);
  return pvVar1;
}
