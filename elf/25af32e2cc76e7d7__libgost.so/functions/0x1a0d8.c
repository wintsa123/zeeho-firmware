// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_STRING_new、GOST_KEY_PARAMS_new、ERR_GOST_error、ASN1_STRING_free、EVP_PKEY_base_id，使用字符串 "gost_ameth.c"，并访问全局量 LAB_0001a15c，根据条件分支处理。
// 名称：FUN_0001a0d8
// 地址：0x1a0d8
// 组件：libgost.so
// 反编译器：Ghidra 12.2

ASN1_STRING *
FUN_0001a0d8(EVP_PKEY *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ASN1_STRING *a;
  undefined4 *puVar1;
  int iVar2;
  ASN1_OBJECT *pAVar3;
  EC_KEY *key;
  EC_GROUP *group;
  int n;

  a = ASN1_STRING_new();
  puVar1 = (undefined4 *)GOST_KEY_PARAMS_new();
  if (a == (ASN1_STRING *)0x0 || puVar1 == (undefined4 *)0x0) {
    ERR_GOST_error(100,0x41,"gost_ameth.c",0x2d,param_4);
    ASN1_STRING_free(a);
    a = (ASN1_STRING *)0x0;
  }
  else {
    n = 0;
    iVar2 = EVP_PKEY_base_id(param_1);
    if (iVar2 == 0x32b) {
      key = EVP_PKEY_get0(param_1);
      group = EC_KEY_get0_group(key);
      n = EC_GROUP_get_curve_name(group);
    }
    else if (iVar2 == 0x32c) {
      EVP_PKEY_get0(param_1);
      n = gost94_nid_by_params();
      if (n == 0) {
        ERR_GOST_error(100,0x6d,"gost_ameth.c",0x3d);
        ASN1_STRING_free(a);
        a = (ASN1_STRING *)0x0;
        goto LAB_0001a15c;
      }
    }
    pAVar3 = OBJ_nid2obj(n);
    *puVar1 = pAVar3;
    pAVar3 = OBJ_nid2obj(0x336);
    puVar1[1] = pAVar3;
    iVar2 = i2d_GOST_KEY_PARAMS(puVar1,&a->data);
    a->length = iVar2;
    if (iVar2 < 1) {
      ERR_GOST_error(100,0x41,"gost_ameth.c",0x4b);
      ASN1_STRING_free(a);
      a = (ASN1_STRING *)0x0;
    }
    else {
      a->type = 0x10;
    }
  }
LAB_0001a15c:
  GOST_KEY_PARAMS_free(puVar1);
  return a;
}
