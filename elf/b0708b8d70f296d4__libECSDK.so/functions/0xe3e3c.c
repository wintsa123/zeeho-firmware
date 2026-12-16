// 功能：通过过程链接表转发对 BIO_snprintf 的调用。
// 名称：BIO_snprintf
// 地址：0xe3e3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_snprintf(char *buf,size_t n,char *format,...)

{
  int iVar1;

  iVar1 = BIO_snprintf(buf,n,format);
  return iVar1;
}
