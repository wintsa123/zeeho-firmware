// 功能：将调用转交给 ASN1_item_verify。
// 名称：FUN_001d8f30
// 地址：0x1d8f30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001d8f30(undefined4 *param_1,EVP_PKEY *param_2)

{
  ASN1_item_verify((ASN1_ITEM *)X509_CRL_INFO_it,(X509_ALGOR *)param_1[1],
                   (ASN1_BIT_STRING *)param_1[2],(void *)*param_1,param_2);
  return;
}
