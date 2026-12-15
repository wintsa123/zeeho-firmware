// 功能：调用 X509at_get_attr_count 并返回其结果。
// 名称：EVP_PKEY_get_attr_count
// 地址：0x10c9c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_get_attr_count(EVP_PKEY *key)

{
  int iVar1;

  iVar1 = X509at_get_attr_count(key[1].type);
  return iVar1;
}
