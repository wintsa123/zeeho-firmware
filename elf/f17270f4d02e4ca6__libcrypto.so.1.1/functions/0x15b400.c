// 功能：调用 X509v3_get_ext_count 并返回其结果。
// 名称：X509_get_ext_count
// 地址：0x15b400
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_get_ext_count(X509 *x)

{
  int iVar1;

  iVar1 = X509v3_get_ext_count((stack_st_X509_EXTENSION *)x->skid);
  return iVar1;
}
