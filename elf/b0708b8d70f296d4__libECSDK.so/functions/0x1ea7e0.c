// 功能：将调用转交给 sk_pop_free。
// 名称：X509_email_free
// 地址：0x1ea7e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_email_free(stack_st_OPENSSL_STRING *sk)

{
  sk_pop_free(&sk->stack,(func *)&UNK_001e9929);
  return;
}
