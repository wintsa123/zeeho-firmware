// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_obj2nid、ERR_put_error、ASN1_INTEGER_get、X509_SIG_get0、X509_ALGOR_get0，使用字符串 "crypto/pkcs12/p12_mutl.c"，并访问全局量 LAB_0012b124，根据条件分支处理。
// 名称：FUN_0012b048
// 地址：0x12b048
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0012b048(undefined4 *param_1,int *param_2,char *param_3,int param_4,uchar *param_5,
                 uint *param_6,code *param_7)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  EVP_MD *md;
  uint uVar4;
  HMAC_CTX *ctx;
  undefined4 *puVar5;
  uchar *salt;
  bool bVar6;
  int local_d4;
  X509_ALGOR *local_d0;
  ASN1_OBJECT *local_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uchar auStack_88 [64];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (param_7 == (code *)0x0) {
    param_7 = PKCS12_key_gen_utf8 + 1;
  }
  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)(*param_2 + 0x10));
  if (iVar1 != 0x15) {
    ERR_put_error(0x23,0x6b,0x79,"crypto/pkcs12/p12_mutl.c",0x5c);
    return false;
  }
  puVar5 = (undefined4 *)*param_1;
  salt = (uchar *)((int *)puVar5[1])[2];
  iVar1 = *(int *)puVar5[1];
  if ((ASN1_INTEGER *)puVar5[2] == (ASN1_INTEGER *)0x0) {
    local_d4 = 1;
  }
  else {
    local_d4 = ASN1_INTEGER_get((ASN1_INTEGER *)puVar5[2]);
    puVar5 = (undefined4 *)*param_1;
  }
  X509_SIG_get0(*puVar5,&local_d0,0);
  X509_ALGOR_get0(&local_cc,(int *)0x0,(void **)0x0,local_d0);
  iVar2 = OBJ_obj2nid(local_cc);
  pcVar3 = OBJ_nid2sn(iVar2);
  md = EVP_get_digestbyname(pcVar3);
  if (md == (EVP_MD *)0x0) {
    ERR_put_error(0x23,0x6b,0x76,"crypto/pkcs12/p12_mutl.c",0x69);
    return false;
  }
  iVar2 = EVP_MD_size(md);
  uVar4 = EVP_MD_type(md);
  if (iVar2 < 0) {
    return false;
  }
  bVar6 = 0x328 < uVar4;
  if (uVar4 != 0x329) {
    bVar6 = uVar4 != 0x3d6;
  }
  if ((bVar6 && (uVar4 != 0x329 && uVar4 != 0x3d7)) ||
     (pcVar3 = getenv("LEGACY_GOST_PKCS12"), pcVar3 != (char *)0x0)) {
    iVar1 = (*param_7)(param_3,param_4,salt,iVar1,3,local_d4,iVar2,&local_c8,md);
    if (iVar1 == 0) {
      ERR_put_error(0x23,0x6b,0x6b,"crypto/pkcs12/p12_mutl.c",0x7d);
      bVar6 = false;
      ctx = (HMAC_CTX *)0x0;
      goto LAB_0012b124;
    }
  }
  else {
    iVar1 = PKCS5_PBKDF2_HMAC(param_3,param_4,salt,iVar1,local_d4,md,0x60,auStack_88);
    if (iVar1 == 0) {
      ERR_put_error(0x23,0x6b,0x6b,"crypto/pkcs12/p12_mutl.c",0x77);
      ctx = (HMAC_CTX *)0x0;
      bVar6 = false;
      goto LAB_0012b124;
    }
    iVar2 = 0x20;
    local_c8 = local_48;
    uStack_c4 = uStack_44;
    uStack_c0 = uStack_40;
    uStack_bc = uStack_3c;
    local_b8 = local_38;
    uStack_b4 = uStack_34;
    uStack_b0 = uStack_30;
    uStack_ac = uStack_2c;
    OPENSSL_cleanse(auStack_88,0x60);
  }
  ctx = (HMAC_CTX *)HMAC_CTX_new();
  bVar6 = false;
  if (ctx != (HMAC_CTX *)0x0) {
    iVar1 = HMAC_Init_ex(ctx,&local_c8,iVar2,md,(ENGINE *)0x0);
    bVar6 = false;
    if (iVar1 != 0) {
      iVar1 = HMAC_Update(ctx,(uchar *)(*(size_t **)(*param_2 + 0x14))[2],
                          **(size_t **)(*param_2 + 0x14));
      bVar6 = false;
      if (iVar1 != 0) {
        iVar1 = HMAC_Final(ctx,param_5,param_6);
        bVar6 = iVar1 != 0;
      }
    }
  }
LAB_0012b124:
  OPENSSL_cleanse(&local_c8,0x40);
  HMAC_CTX_free(ctx);
  return bVar6;
}
