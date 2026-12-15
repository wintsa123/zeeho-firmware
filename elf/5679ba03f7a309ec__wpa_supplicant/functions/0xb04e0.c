// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_new、EVP_DigestInit_ex、ERR_get_error、ERR_error_string、EVP_DigestUpdate，使用字符串 "OpenSSL: EVP_DigestInit_ex failed: %s"，并访问全局量 LAB_000b050e，根据条件分支处理。
// 名称：FUN_000b04e0
// 地址：0xb04e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b04e0(EVP_MD *param_1,uint param_2,int param_3,int param_4,uchar *param_5)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uStack_24;
  int iStack_20;

  uStack_24 = param_2;
  iStack_20 = param_3;
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx != (EVP_MD_CTX *)0x0) {
    iVar1 = EVP_DigestInit_ex(ctx,param_1,(ENGINE *)0x0);
    if (iVar1 == 0) {
      uVar2 = ERR_get_error();
      pcVar3 = ERR_error_string(uVar2,(char *)0x0);
      pcVar4 = "OpenSSL: EVP_DigestInit_ex failed: %s";
    }
    else {
      for (uVar5 = 0; uVar5 != param_2; uVar5 = uVar5 + 1) {
        iVar1 = EVP_DigestUpdate(ctx,*(void **)(param_3 + uVar5 * 4),
                                 *(size_t *)(param_4 + uVar5 * 4));
        if (iVar1 == 0) {
          uVar2 = ERR_get_error();
          pcVar3 = ERR_error_string(uVar2,(char *)0x0);
          pcVar4 = "OpenSSL: EVP_DigestUpdate failed: %s";
          goto LAB_000b050e;
        }
      }
      iVar1 = EVP_DigestFinal(ctx,param_5,&uStack_24);
      if (iVar1 != 0) {
        EVP_MD_CTX_free(ctx);
        return 0;
      }
      uVar2 = ERR_get_error();
      pcVar3 = ERR_error_string(uVar2,(char *)0x0);
      pcVar4 = "OpenSSL: EVP_DigestFinal failed: %s";
    }
LAB_000b050e:
    FUN_000204c8(5,pcVar4,pcVar3);
    EVP_MD_CTX_free(ctx);
  }
  return 0xffffffff;
}
