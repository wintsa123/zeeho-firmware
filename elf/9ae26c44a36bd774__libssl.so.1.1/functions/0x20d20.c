// 功能：通过过程链接表转发对 X509_VERIFY_PARAM_free 的调用。
// 名称：X509_VERIFY_PARAM_free
// 地址：0x20d20
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_VERIFY_PARAM_free(X509_VERIFY_PARAM *param)

{
  X509_VERIFY_PARAM_free(param);
  return;
}
