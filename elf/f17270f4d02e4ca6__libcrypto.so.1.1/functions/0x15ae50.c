// 功能：调用 X509_NAME_cmp 并返回其结果。
// 名称：X509_subject_name_cmp
// 地址：0x15ae50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_subject_name_cmp(X509 *a,X509 *b)

{
  int iVar1;

  iVar1 = X509_NAME_cmp((X509_NAME *)a->ex_flags,(X509_NAME *)b->ex_flags);
  return iVar1;
}
