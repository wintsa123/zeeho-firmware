// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DH_new、memset、BN_dup、EVP_PKEY_get0、DH_compute_key，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000189cc
// 地址：0x189cc
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000189cc(BIGNUM *param_1,EVP_PKEY *param_2,undefined4 param_3)

{
  DH *dh;
  BIGNUM *pBVar1;
  void *pvVar2;
  int iVar3;
  uchar *puVar4;
  uchar *puVar5;
  uchar uStack_121;
  uchar local_120 [128];
  uchar auStack_a0 [128];

  dh = DH_new();
  if (dh != (DH *)0x0) {
    memset(local_120,0,0x80);
    pBVar1 = BN_dup(((param_2->pkey).rsa)->e);
    dh->g = pBVar1;
    pBVar1 = BN_dup(((param_2->pkey).dsa)->p);
    dh->p = pBVar1;
    pBVar1 = BN_dup(param_1);
    dh->priv_key = pBVar1;
    pvVar2 = EVP_PKEY_get0(param_2);
    iVar3 = DH_compute_key(auStack_a0,*(BIGNUM **)((int)pvVar2 + 0x18),dh);
    if (iVar3 != 0) {
      memset(local_120,0,0x80);
      if (0 < iVar3) {
        puVar4 = auStack_a0 + iVar3;
        puVar5 = &uStack_121;
        do {
          puVar4 = puVar4 + -1;
          puVar5 = puVar5 + 1;
          *puVar5 = *puVar4;
        } while (puVar4 != auStack_a0);
      }
      DH_free(dh);
      init_gost_hash_ctx(auStack_a0,GostR3411_94_CryptoProParamSet);
      start_hash(auStack_a0);
      hash_block(auStack_a0,local_120,0x80);
      finish_hash(auStack_a0,param_3);
      done_gost_hash_ctx(auStack_a0);
      return 1;
    }
    DH_free(dh);
  }
  return 0;
}
