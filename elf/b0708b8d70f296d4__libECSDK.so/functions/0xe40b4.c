// 功能：通过过程链接表转发对 X509_email_free 的调用。
// 名称：X509_email_free
// 地址：0xe40b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_email_free(stack_st_OPENSSL_STRING *sk)

{
  X509_email_free(sk);
  return;
}
