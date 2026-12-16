// 功能：通过过程链接表转发对 PEM_write_bio 的调用。
// 名称：PEM_write_bio
// 地址：0xdf010
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_write_bio(BIO *bp,char *name,char *hdr,uchar *data,long len)

{
  int iVar1;

  iVar1 = PEM_write_bio(bp,name,hdr,data,len);
  return iVar1;
}
