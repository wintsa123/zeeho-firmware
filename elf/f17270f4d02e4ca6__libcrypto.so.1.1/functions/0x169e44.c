// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、ASN1_OCTET_STRING_new、X509_EXTENSION_create_by_NID、ASN1_OCTET_STRING_free、ASN1_item_i2d，使用字符串 "crypto/x509v3/v3_conf.c"，并访问全局量 LAB_00169e96，根据条件分支处理。
// 名称：FUN_00169e44
// 地址：0x169e44
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION *
FUN_00169e44(ASN1_ITEM *param_1,undefined4 *param_2,int param_3,int param_4,ASN1_VALUE *param_5)

{
  uchar *puVar1;
  int num;
  ASN1_STRING *data;
  X509_EXTENSION *pXVar2;
  uchar *local_28;
  uchar *local_24 [2];

  local_28 = (uchar *)0x0;
  if (param_1 == (ASN1_ITEM *)0x0) {
    num = (*(code *)*param_2)(param_5,0);
    local_28 = CRYPTO_malloc(num,"crypto/x509v3/v3_conf.c",0x95);
    data = (ASN1_STRING *)0x0;
    if (local_28 == (uchar *)0x0) goto LAB_00169e96;
    local_24[0] = local_28;
    (*(code *)*param_2)(param_5,local_24);
LAB_00169e66:
    data = ASN1_OCTET_STRING_new();
    puVar1 = local_28;
    if (data != (ASN1_OCTET_STRING *)0x0) {
      local_28 = (uchar *)0x0;
      data->length = num;
      data->data = puVar1;
      pXVar2 = X509_EXTENSION_create_by_NID((X509_EXTENSION **)0x0,param_3,param_4,data);
      if (pXVar2 != (X509_EXTENSION *)0x0) {
        ASN1_OCTET_STRING_free(data);
        return pXVar2;
      }
      goto LAB_00169e96;
    }
  }
  else {
    num = ASN1_item_i2d(param_5,&local_28,param_1);
    if (-1 < num) goto LAB_00169e66;
  }
  data = (ASN1_STRING *)0x0;
LAB_00169e96:
  ERR_put_error(0x22,0x87,0x41,"crypto/x509v3/v3_conf.c",0xa8);
  CRYPTO_free(local_28);
  ASN1_OCTET_STRING_free(data);
  return (X509_EXTENSION *)0x0;
}
