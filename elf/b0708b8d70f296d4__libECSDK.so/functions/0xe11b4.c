// 功能：通过过程链接表转发对 X509_get_subject_name 的调用。
// 名称：X509_get_subject_name
// 地址：0xe11b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_NAME * X509_get_subject_name(X509 *a)

{
  X509_NAME *pXVar1;

  pXVar1 = X509_get_subject_name(a);
  return pXVar1;
}
