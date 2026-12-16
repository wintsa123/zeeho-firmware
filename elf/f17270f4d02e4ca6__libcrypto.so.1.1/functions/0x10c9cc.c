// 功能：调用 X509at_get_attr_by_NID 并返回其结果。
// 名称：EVP_PKEY_get_attr_by_NID
// 地址：0x10c9cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_get_attr_by_NID(EVP_PKEY *key,int nid,int lastpos)

{
  int iVar1;

  iVar1 = X509at_get_attr_by_NID((stack_st_X509_ATTRIBUTE *)key[1].type,nid,lastpos);
  return iVar1;
}
