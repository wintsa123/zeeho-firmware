// 功能：实现 SRP_VBASE_get1_by_user：查询、读取或获取所需数据；调用 OPENSSL_sk_num、CRYPTO_malloc、RAND_priv_bytes、EVP_MD_CTX_new、EVP_sha1，使用字符串 "crypto/srp/srp_vfy.c"，并访问全局量 LAB_0014dff8，根据条件分支处理。
// 名称：SRP_VBASE_get1_by_user
// 地址：0x14df74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined8 * SRP_VBASE_get1_by_user(undefined4 *param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  char *pcVar4;
  int iVar5;
  EVP_MD_CTX *ctx;
  EVP_MD *type;
  size_t sVar6;
  BIGNUM *pBVar7;
  BIGNUM *pBVar8;
  undefined4 uVar9;
  char *str;
  uchar auStack_40 [20];
  uchar auStack_2c [20];

  iVar5 = 0;
  if (param_1 == (undefined4 *)0x0) {
    return (undefined8 *)0x0;
  }
  do {
    iVar2 = OPENSSL_sk_num(*param_1);
    if (iVar2 <= iVar5) {
      if (param_1[2] == 0) {
        return (undefined8 *)0x0;
      }
      if (param_1[3] == 0) {
        return (undefined8 *)0x0;
      }
      if (param_1[4] == 0) {
        return (undefined8 *)0x0;
      }
      puVar3 = CRYPTO_malloc(0x18,"crypto/srp/srp_vfy.c",0xbf);
      if (puVar3 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      *(undefined4 *)(puVar3 + 1) = 0;
      *(undefined4 *)((int)puVar3 + 0x14) = 0;
      *puVar3 = 0;
      uVar9 = param_1[4];
      *(undefined4 *)((int)puVar3 + 0xc) = param_1[3];
      *(undefined4 *)(puVar3 + 2) = uVar9;
      if (param_2 == (char *)0x0) {
LAB_0014dff8:
        iVar5 = RAND_priv_bytes(auStack_40,0x14);
        if ((0 < iVar5) && (ctx = (EVP_MD_CTX *)EVP_MD_CTX_new(), ctx != (EVP_MD_CTX *)0x0)) {
          type = EVP_sha1();
          iVar5 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
          if (iVar5 == 0) goto LAB_0014e07c;
          pcVar4 = (char *)param_1[2];
          sVar6 = strlen(pcVar4);
          iVar5 = EVP_DigestUpdate(ctx,pcVar4,sVar6);
          if (iVar5 == 0) goto LAB_0014e07c;
          sVar6 = strlen(param_2);
          iVar5 = EVP_DigestUpdate(ctx,param_2,sVar6);
          if (iVar5 == 0) goto LAB_0014e07c;
          iVar5 = EVP_DigestFinal_ex(ctx,auStack_2c,(uint *)0x0);
          if (iVar5 == 0) goto LAB_0014e07c;
          EVP_MD_CTX_free(ctx);
          pBVar7 = BN_bin2bn(auStack_2c,0x14,(BIGNUM *)0x0);
          pBVar8 = BN_bin2bn(auStack_40,0x14,(BIGNUM *)0x0);
          *(BIGNUM **)((int)puVar3 + 4) = pBVar7;
          *(BIGNUM **)(puVar3 + 1) = pBVar8;
          if (pBVar7 != (BIGNUM *)0x0 && pBVar8 != (BIGNUM *)0x0) {
            return puVar3;
          }
        }
      }
      else {
        pcVar4 = CRYPTO_strdup(param_2,"crypto/srp/srp_vfy.c",0xd6);
        *(char **)puVar3 = pcVar4;
        if (pcVar4 != (char *)0x0) goto LAB_0014dff8;
      }
      ctx = (EVP_MD_CTX *)0x0;
LAB_0014e07c:
      EVP_MD_CTX_free(ctx);
      SRP_user_pwd_free(puVar3);
      return (undefined8 *)0x0;
    }
    puVar1 = (undefined4 *)OPENSSL_sk_value(*param_1,iVar5);
    iVar2 = strcmp((char *)*puVar1,param_2);
    iVar5 = iVar5 + 1;
  } while (iVar2 != 0);
  puVar3 = CRYPTO_malloc(0x18,"crypto/srp/srp_vfy.c",0xbf);
  if (puVar3 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *(undefined4 *)(puVar3 + 2) = 0;
  *(undefined4 *)((int)puVar3 + 0x14) = 0;
  *(undefined4 *)puVar3 = 0;
  *(undefined4 *)((int)puVar3 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar3 + 1) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar3 + 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar9 = puVar1[4];
  pcVar4 = (char *)*puVar1;
  str = (char *)puVar1[5];
  *(undefined4 *)((int)puVar3 + 0xc) = puVar1[3];
  *(undefined4 *)(puVar3 + 2) = uVar9;
  if (pcVar4 != (char *)0x0) {
    pcVar4 = CRYPTO_strdup(pcVar4,"crypto/srp/srp_vfy.c",0xd6);
    *(char **)puVar3 = pcVar4;
    if (pcVar4 == (char *)0x0) goto LAB_0014e0f8;
  }
  if (str != (char *)0x0) {
    pcVar4 = CRYPTO_strdup(str,"crypto/srp/srp_vfy.c",0xd8);
    *(char **)((int)puVar3 + 0x14) = pcVar4;
    if (pcVar4 == (char *)0x0) goto LAB_0014e0f8;
  }
  pBVar7 = BN_dup((BIGNUM *)puVar1[1]);
  pBVar8 = BN_dup((BIGNUM *)puVar1[2]);
  *(BIGNUM **)((int)puVar3 + 4) = pBVar7;
  *(BIGNUM **)(puVar3 + 1) = pBVar8;
  if (pBVar8 != (BIGNUM *)0x0 && pBVar7 != (BIGNUM *)0x0) {
    return puVar3;
  }
LAB_0014e0f8:
  SRP_user_pwd_free(puVar3);
  return (undefined8 *)0x0;
}
