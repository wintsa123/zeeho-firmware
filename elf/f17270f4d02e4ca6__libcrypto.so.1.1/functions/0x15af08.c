// 功能：调用 X509_NAME_hash_old 并返回其结果。
// 名称：X509_issuer_name_hash_old
// 地址：0x15af08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong X509_issuer_name_hash_old(X509 *a)

{
  ulong uVar1;

  uVar1 = X509_NAME_hash_old((X509_NAME *)(a->ex_data).dummy);
  return uVar1;
}
