// 功能：通过过程链接表转发对 BIO_vprintf 的调用。
// 名称：BIO_vprintf
// 地址：0xe0788
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_vprintf(BIO *bio,char *format,va_list args)

{
  int iVar1;

  iVar1 = BIO_vprintf(bio,format,args);
  return iVar1;
}
