// 功能：通过过程链接表转发对 X509_SIG_free 的调用。
// 名称：X509_SIG_free
// 地址：0xe2aa8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_SIG_free(X509_SIG *a)

{
  X509_SIG_free(a);
  return;
}
