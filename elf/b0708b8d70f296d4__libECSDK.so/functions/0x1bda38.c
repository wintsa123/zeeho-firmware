// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_ALGOR_new、ERR_put_error、ASN1_OBJECT_free、OBJ_nid2obj、sk_push，使用字符串 "pk7_attr.c"，并访问全局量 LAB_001bda8a，根据条件分支处理。
// 名称：FUN_001bda38
// 地址：0x1bda38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bda38(_STACK *param_1,int param_2)

{
  long v;
  X509_ALGOR *data;
  ASN1_OBJECT *pAVar1;
  ASN1_TYPE *pAVar2;
  ASN1_INTEGER *a;
  int iVar3;

  v = _CRYPTO_get_dynlock_destroy_callback;
  data = X509_ALGOR_new();
  if (data == (X509_ALGOR *)0x0) {
    ERR_put_error(0x21,0x77,0x41,"pk7_attr.c",0x68);
    return 0;
  }
  ASN1_OBJECT_free(data->algorithm);
  pAVar1 = OBJ_nid2obj(param_2);
  data->algorithm = pAVar1;
  if (v < 1) {
LAB_001bda8a:
    sk_push(param_1,data);
    return 1;
  }
  pAVar2 = ASN1_TYPE_new();
  data->parameter = pAVar2;
  if (pAVar2 == (ASN1_TYPE *)0x0) {
    iVar3 = 0x70;
  }
  else {
    a = ASN1_INTEGER_new();
    if (a == (ASN1_INTEGER *)0x0) {
      ERR_put_error(0x21,0x77,0x41,"pk7_attr.c",0x74);
      return 0;
    }
    iVar3 = ASN1_INTEGER_set(a,v);
    if (iVar3 != 0) {
      pAVar2 = data->parameter;
      pAVar2->type = 2;
      (pAVar2->value).integer = a;
      goto LAB_001bda8a;
    }
    iVar3 = 0x78;
  }
  ERR_put_error(0x21,0x77,0x41,"pk7_attr.c",iVar3);
  return 0;
}
