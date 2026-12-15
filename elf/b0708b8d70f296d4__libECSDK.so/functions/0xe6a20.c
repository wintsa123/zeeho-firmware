// 功能：通过过程链接表转发对 X509_LOOKUP_new 的调用。
// 名称：X509_LOOKUP_new
// 地址：0xe6a20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_LOOKUP * X509_LOOKUP_new(X509_LOOKUP_METHOD *method)

{
  X509_LOOKUP *pXVar1;

  pXVar1 = X509_LOOKUP_new(method);
  return pXVar1;
}
