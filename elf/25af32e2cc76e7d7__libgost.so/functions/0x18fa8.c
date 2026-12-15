// 功能：实现 pkey_GOST94cp_decrypt：处理相关业务逻辑；调用 EVP_PKEY_CTX_get0_pkey、d2i_GOST_KEY_TRANSPORT、ERR_GOST_error、X509_PUBKEY_get、EVP_PKEY_CTX_ctrl，使用字符串 "gost94_keyx.c"，并访问全局量 LAB_000191f0，根据条件分支处理。
// 名称：pkey_GOST94cp_decrypt
// 地址：0x18fa8
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4
pkey_GOST94cp_decrypt
          (EVP_PKEY_CTX *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
          undefined4 param_5)

{
  EVP_PKEY *pEVar1;
  int *piVar2;
  EVP_PKEY *peer;
  int iVar3;
  EVP_PKEY *pEVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uStack_1098;
  undefined1 auStack_1094 [32];
  undefined4 local_1074;
  undefined4 uStack_1070;
  undefined4 local_106c;
  undefined4 uStack_1068;
  undefined4 uStack_1064;
  undefined4 uStack_1060;
  undefined4 local_105c;
  undefined4 uStack_1058;
  undefined4 uStack_1054;
  undefined4 uStack_1050;
  undefined4 local_104c;
  undefined1 auStack_1048 [4132];

  uStack_1098 = param_4;
  pEVar1 = EVP_PKEY_CTX_get0_pkey(param_1);
  if (param_2 == 0) {
    *param_3 = 0x20;
    return 1;
  }
  piVar2 = (int *)d2i_GOST_KEY_TRANSPORT(0,&uStack_1098,param_5);
  if (piVar2 == (int *)0x0) {
    ERR_GOST_error(0x7a,0x68,"gost94_keyx.c",0xe8);
    return 0;
  }
  peer = X509_PUBKEY_get(*(X509_PUBKEY **)(piVar2[1] + 4));
  if (peer == (EVP_PKEY *)0x0) {
    iVar3 = EVP_PKEY_CTX_ctrl(param_1,-1,-1,2,3,(void *)0x0);
    if (iVar3 < 1) {
      ERR_GOST_error(0x7a,0x84,"gost94_keyx.c",0xf6);
      goto LAB_000191f0;
    }
  }
  else {
    iVar3 = EVP_PKEY_derive_set_peer(param_1,peer);
    if (iVar3 < 1) {
      ERR_GOST_error(0x7a,0x83,"gost94_keyx.c",0xef);
      goto LAB_000191f0;
    }
  }
  pEVar4 = EVP_PKEY_CTX_get0_peerkey(param_1);
  if (pEVar4 == (EVP_PKEY *)0x0) {
    ERR_GOST_error(0x7a,0x78,"gost94_keyx.c",0xfc);
  }
  else {
    iVar3 = get_encryption_params(*(undefined4 *)piVar2[1]);
    if (iVar3 != 0) {
      gost_init(auStack_1048,*(undefined4 *)(iVar3 + 4));
      piVar6 = *(int **)(piVar2[1] + 8);
      if (*piVar6 != 8) {
        OpenSSLDie("gost94_keyx.c",0x106,"gkt->key_agreement_info->eph_iv->length == 8");
        piVar6 = *(int **)(piVar2[1] + 8);
      }
      local_1074 = *(undefined4 *)piVar6[2];
      uStack_1070 = ((undefined4 *)piVar6[2])[1];
      piVar6 = *(int **)*piVar2;
      if (*piVar6 != 0x20) {
        OpenSSLDie("gost94_keyx.c",0x108,"gkt->key_info->encrypted_key->length == 32");
        piVar6 = *(int **)*piVar2;
      }
      puVar7 = (undefined4 *)piVar6[2];
      local_106c = *puVar7;
      uStack_1068 = puVar7[1];
      uStack_1064 = puVar7[2];
      uStack_1060 = puVar7[3];
      uStack_1054 = puVar7[6];
      uStack_1050 = puVar7[7];
      local_105c = puVar7[4];
      uStack_1058 = puVar7[5];
      piVar6 = *(int **)(*piVar2 + 4);
      if (*piVar6 != 4) {
        OpenSSLDie("gost94_keyx.c",0x10a,"gkt->key_info->imit->length == 4");
        piVar6 = *(int **)(*piVar2 + 4);
      }
      local_104c = *(undefined4 *)piVar6[2];
      uVar5 = gost_get0_priv_key(pEVar1);
      FUN_000189cc(uVar5,pEVar4,auStack_1094);
      iVar3 = keyUnwrapCryptoPro(auStack_1048,auStack_1094,&local_1074,param_2);
      if (iVar3 != 0) {
        EVP_PKEY_free(peer);
        GOST_KEY_TRANSPORT_free(piVar2);
        return 1;
      }
      ERR_GOST_error(0x7a,0x66,"gost94_keyx.c",0x10f);
    }
  }
LAB_000191f0:
  EVP_PKEY_free(peer);
  GOST_KEY_TRANSPORT_free(piVar2);
  return 0xffffffff;
}
