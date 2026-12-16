// 功能：通过过程链接表转发对 BIO_vsnprintf 的调用。
// 名称：BIO_vsnprintf
// 地址：0xdf15c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_vsnprintf(char *buf,size_t n,char *format,va_list args)

{
  int iVar1;

  iVar1 = BIO_vsnprintf(buf,n,format,args);
  return iVar1;
}
