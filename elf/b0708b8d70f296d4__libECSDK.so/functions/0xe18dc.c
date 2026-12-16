// 功能：通过过程链接表转发对 X509_EXTENSION_dup 的调用。
// 名称：X509_EXTENSION_dup
// 地址：0xe18dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509_EXTENSION_dup(X509_EXTENSION *ex)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = X509_EXTENSION_dup(ex);
  return pXVar1;
}
