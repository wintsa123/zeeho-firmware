// 功能：调用 X509at_get_attr_by_OBJ 并返回其结果。
// 名称：EVP_PKEY_get_attr_by_OBJ
// 地址：0x10c9d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_get_attr_by_OBJ(EVP_PKEY *key,ASN1_OBJECT *obj,int lastpos)

{
  int iVar1;

  iVar1 = X509at_get_attr_by_OBJ((stack_st_X509_ATTRIBUTE *)key[1].type,obj,lastpos);
  return iVar1;
}
