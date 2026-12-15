// 功能：通过过程链接表转发对 X509_VERIFY_PARAM_free 的调用。
// 名称：X509_VERIFY_PARAM_free
// 地址：0xe5594
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_free(X509_VERIFY_PARAM *param)

{
  X509_VERIFY_PARAM_free(param);
  return;
}
