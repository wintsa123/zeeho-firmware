// 功能：通过过程链接表转发对 X509_VERIFY_PARAM_lookup 的调用。
// 名称：X509_VERIFY_PARAM_lookup
// 地址：0xe6610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_VERIFY_PARAM * X509_VERIFY_PARAM_lookup(char *name)

{
  X509_VERIFY_PARAM *pXVar1;

  pXVar1 = X509_VERIFY_PARAM_lookup(name);
  return pXVar1;
}
