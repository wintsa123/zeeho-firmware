// 功能：调用 X509_NAME_cmp 并返回其结果。
// 名称：X509_subject_name_cmp
// 地址：0x1e3850
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_subject_name_cmp(X509 *a,X509 *b)

{
  int iVar1;

  iVar1 = X509_NAME_cmp(a->cert_info->subject,b->cert_info->subject);
  return iVar1;
}
