// 功能：调用 X509_TRUST_set 并返回其结果。
// 名称：X509_VERIFY_PARAM_set_trust
// 地址：0x160340
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_set_trust(X509_VERIFY_PARAM *param,int trust)

{
  int iVar1;

  iVar1 = X509_TRUST_set(&param->trust,trust);
  return iVar1;
}
