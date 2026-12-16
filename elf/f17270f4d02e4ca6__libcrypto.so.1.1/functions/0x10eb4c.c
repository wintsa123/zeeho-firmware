// 功能：实现 EVP_PKEY_new_CMAC_key：初始化、分配或创建对象并建立所需关联；调用 EVP_PKEY_new、CMAC_CTX_new、ENGINE_finish、EVP_PKEY_asn1_find、ERR_put_error，使用字符串 "crypto/evp/p_lib.c"，并访问全局量 LAB_0010ebe4，根据条件分支处理。
// 名称：EVP_PKEY_new_CMAC_key
// 地址：0x10eb4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * EVP_PKEY_new_CMAC_key(ENGINE *param_1,void *param_2,size_t param_3,EVP_CIPHER *param_4)

{
  EVP_PKEY *pkey;
  CMAC_CTX *ctx;
  int iVar1;
  EVP_PKEY_ASN1_METHOD *pEVar2;
  code *pcVar3;
  ENGINE **pe;
  ENGINE *local_2c [2];

  pkey = EVP_PKEY_new();
  ctx = CMAC_CTX_new();
  if (pkey != (EVP_PKEY *)0x0 && ctx != (CMAC_CTX *)0x0) {
    pe = (ENGINE **)0x0;
    if (param_1 == (ENGINE *)0x0) {
      pe = local_2c;
    }
    local_2c[0] = param_1;
    if (pkey->save_parameters != 0) {
      if ((pkey->ameth != (EVP_PKEY_ASN1_METHOD *)0x0) &&
         (pcVar3 = *(code **)(pkey->ameth + 0x58), pcVar3 != (code *)0x0)) {
        (*pcVar3)(pkey);
        pkey->save_parameters = 0;
      }
      ENGINE_finish(pkey->engine);
      pkey->engine = (ENGINE *)0x0;
      ENGINE_finish((ENGINE *)(pkey->pkey).rsa);
      (pkey->pkey).ptr = (char *)0x0;
    }
    if ((pkey->save_type != 0x37e) || (pkey->ameth == (EVP_PKEY_ASN1_METHOD *)0x0)) {
      ENGINE_finish(pkey->engine);
      pkey->engine = (ENGINE *)0x0;
      ENGINE_finish((ENGINE *)(pkey->pkey).rsa);
      (pkey->pkey).ptr = (char *)0x0;
      pEVar2 = EVP_PKEY_asn1_find(pe,0x37e);
      if (pEVar2 == (EVP_PKEY_ASN1_METHOD *)0x0) {
        ERR_put_error(6,0x9e,0x9c,"crypto/evp/p_lib.c",0xd2);
        goto LAB_0010ebe4;
      }
      iVar1 = *(int *)pEVar2;
      pkey->ameth = pEVar2;
      pkey->type = iVar1;
      pkey->engine = local_2c[0];
      pkey->save_type = 0x37e;
    }
    iVar1 = CMAC_Init(ctx,param_2,param_3,param_4,param_1);
    if (iVar1 != 0) {
      pkey->save_parameters = (int)ctx;
      return pkey;
    }
    ERR_put_error(6,0xc1,0xb4,"crypto/evp/p_lib.c",0x14c);
  }
LAB_0010ebe4:
  EVP_PKEY_free(pkey);
  CMAC_CTX_free(ctx);
  return (EVP_PKEY *)0x0;
}
