// 功能：通过过程链接表转发对 X509V3_set_nconf 的调用。
// 名称：X509V3_set_nconf
// 地址：0xe50c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509V3_set_nconf(X509V3_CTX *ctx,CONF *conf)

{
  X509V3_set_nconf(ctx,conf);
  return;
}
