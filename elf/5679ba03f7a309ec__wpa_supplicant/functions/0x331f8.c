// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000b25fc、FUN_000b1e5c、FUN_000204c8、crypto_ecdh_init2、FUN_000b2314，使用字符串 "DPP: crypto_ecdh_init2() failed"，并访问全局量 LAB_00033242，根据条件分支处理。
// 名称：FUN_000331f8
// 地址：0x331f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000331f8(undefined4 param_1,undefined4 param_2,void *param_3,size_t *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  void *__src;
  size_t __n;
  undefined4 uVar6;
  size_t *psVar7;

  uVar6 = 0;
  *param_4 = 0;
  psVar7 = param_4;
  uVar1 = FUN_000b25fc();
  iVar2 = FUN_000b1e5c(uVar1,param_1);
  if (iVar2 == 0) {
    FUN_000204c8(5,"DPP: crypto_ecdh_init2() failed");
    return 0xffffffff;
  }
  iVar3 = FUN_000b2314(param_2,0);
  if (iVar3 == 0) {
    FUN_000204c8(5,"DPP: crypto_ec_key_get_pubkey_point() failed");
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_000b1b60(iVar2,1,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4),psVar7);
    if (iVar4 == 0) {
      pcVar5 = "DPP: crypto_ecdh_set_peerkey() failed";
    }
    else {
      __n = *(size_t *)(iVar4 + 4);
      if (__n < 0x43) {
        __src = *(void **)(iVar4 + 8);
        *param_4 = __n;
        memcpy(param_3,__src,__n);
        goto LAB_00033242;
      }
      pcVar5 = "DPP: ECDH secret longer than expected";
    }
    FUN_000204c8(5,pcVar5);
  }
  uVar6 = 0xffffffff;
LAB_00033242:
  FUN_00020f5e(iVar4);
  FUN_00020f40(iVar3);
  FUN_000b1d68(iVar2);
  return uVar6;
}
