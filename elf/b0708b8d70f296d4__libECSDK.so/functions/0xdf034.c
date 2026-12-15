// 功能：通过过程链接表转发对 PEM_bytes_read_bio 的调用。
// 名称：PEM_bytes_read_bio
// 地址：0xdf034
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_bytes_read_bio(uchar **pdata,long *plen,char **pnm,char *name,BIO *bp,undefined1 *cb,void *u
                      )

{
  int iVar1;

  iVar1 = PEM_bytes_read_bio(pdata,plen,pnm,name,bp,cb,u);
  return iVar1;
}
