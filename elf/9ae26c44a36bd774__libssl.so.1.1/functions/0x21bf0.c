// 功能：通过过程链接表转发对 X509_verify_cert_error_string 的调用。
// 名称：X509_verify_cert_error_string
// 地址：0x21bf0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * X509_verify_cert_error_string(long n)

{
  char *pcVar1;

  pcVar1 = X509_verify_cert_error_string(n);
  return pcVar1;
}
