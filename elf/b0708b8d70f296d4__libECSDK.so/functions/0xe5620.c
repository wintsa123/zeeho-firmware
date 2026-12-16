// 功能：通过过程链接表转发对 X509_get_default_cert_area 的调用。
// 名称：X509_get_default_cert_area
// 地址：0xe5620
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * X509_get_default_cert_area(void)

{
  char *pcVar1;

  pcVar1 = X509_get_default_cert_area();
  return pcVar1;
}
