// 功能：通过过程链接表转发对 X509_VERIFY_PARAM_set1_policies 的调用。
// 名称：X509_VERIFY_PARAM_set1_policies
// 地址：0xe300c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_set1_policies(X509_VERIFY_PARAM *param,stack_st_ASN1_OBJECT *policies)

{
  int iVar1;

  iVar1 = X509_VERIFY_PARAM_set1_policies(param,policies);
  return iVar1;
}
