// 功能：通过过程链接表转发对 PEM_read_bio 的调用。
// 名称：PEM_read_bio
// 地址：0xddfb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_read_bio(BIO *bp,char **name,char **header,uchar **data,long *len)

{
  int iVar1;

  iVar1 = PEM_read_bio(bp,name,header,data,len);
  return iVar1;
}
