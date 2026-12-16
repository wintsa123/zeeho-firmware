// 功能：调用 X509at_get0_data_by_OBJ 并返回其结果。
// 名称：CMS_signed_get0_data_by_OBJ
// 地址：0x9b4a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CMS_signed_get0_data_by_OBJ(CMS_SignerInfo *si,ASN1_OBJECT *oid,int lastpos,int type)

{
  void *pvVar1;

  pvVar1 = X509at_get0_data_by_OBJ(*(stack_st_X509_ATTRIBUTE **)(si + 0xc),oid,lastpos,type);
  return pvVar1;
}
