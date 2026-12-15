// 功能：实现 pkey_GOST01cp_decrypt：处理相关业务逻辑；调用 EVP_PKEY_CTX_get0_pkey、d2i_GOST_KEY_TRANSPORT、ERR_GOST_error、X509_PUBKEY_get、EVP_PKEY_CTX_ctrl，使用字符串 "gost2001_keyx.c"，并访问全局量 LAB_00015658，根据条件分支处理。
// 名称：pkey_GOST01cp_decrypt
// 地址：0x15440
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4
pkey_GOST01cp_decrypt
          (EVP_PKEY_CTX *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
          undefined4 param_5)

{
  EVP_PKEY *pkey;
  int *piVar1;
  EVP_PKEY *peer;
  int iVar2;
  EVP_PKEY *pkey_00;
  EC_KEY *key;
  EC_POINT *pEVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uStack_1098;
  undefined1 auStack_1094 [32];
  undefined4 uStack_1074;
  undefined4 uStack_1070;
  undefined4 uStack_106c;
  undefined4 uStack_1068;
  undefined4 uStack_1064;
  undefined4 uStack_1060;
  undefined4 uStack_105c;
  undefined4 uStack_1058;
  undefined4 uStack_1054;
  undefined4 uStack_1050;
  undefined4 uStack_104c;
  undefined1 auStack_1048 [4132];

  uStack_1098 = param_4;
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  if (param_2 == 0) {
    *param_3 = 0x20;
    return 1;
  }
  piVar1 = (int *)d2i_GOST_KEY_TRANSPORT(0,&uStack_1098,param_5);
  if (piVar1 == (int *)0x0) {
    ERR_GOST_error(0x76,0x68,"gost2001_keyx.c",0xf0);
    return 0xffffffff;
  }
  peer = X509_PUBKEY_get(*(X509_PUBKEY **)(piVar1[1] + 4));
  if (peer == (EVP_PKEY *)0x0) {
    iVar2 = EVP_PKEY_CTX_ctrl(param_1,-1,-1,2,3,(void *)0x0);
    if (iVar2 < 1) {
      ERR_GOST_error(0x76,0x84,"gost2001_keyx.c",0x100);
      uVar6 = 0;
      goto LAB_00015658;
    }
LAB_000154cc:
    pkey_00 = EVP_PKEY_CTX_get0_peerkey(param_1);
    if (pkey_00 == (EVP_PKEY *)0x0) {
      ERR_GOST_error(0x76,0x78,"gost2001_keyx.c",0x106);
      uVar6 = 0;
    }
    else {
      iVar2 = get_encryption_params(*(undefined4 *)piVar1[1]);
      if (iVar2 == 0) {
        uVar6 = 0;
      }
      else {
        gost_init(auStack_1048,*(undefined4 *)(iVar2 + 4));
        piVar5 = *(int **)(piVar1[1] + 8);
        if (*piVar5 != 8) {
          OpenSSLDie("gost2001_keyx.c",0x110,"gkt->key_agreement_info->eph_iv->length == 8");
          piVar5 = *(int **)(piVar1[1] + 8);
        }
        uStack_1074 = *(undefined4 *)piVar5[2];
        uStack_1070 = ((undefined4 *)piVar5[2])[1];
        piVar5 = *(int **)*piVar1;
        if (*piVar5 != 0x20) {
          OpenSSLDie("gost2001_keyx.c",0x112,"gkt->key_info->encrypted_key->length == 32");
          piVar5 = *(int **)*piVar1;
        }
        puVar7 = (undefined4 *)piVar5[2];
        uStack_106c = *puVar7;
        uStack_1068 = puVar7[1];
        uStack_1064 = puVar7[2];
        uStack_1060 = puVar7[3];
        uStack_1054 = puVar7[6];
        uStack_1050 = puVar7[7];
        uStack_105c = puVar7[4];
        uStack_1058 = puVar7[5];
        piVar5 = *(int **)(*piVar1 + 4);
        if (*piVar5 != 4) {
          OpenSSLDie("gost2001_keyx.c",0x114,"gkt->key_info->imit->length == 4");
          piVar5 = *(int **)(*piVar1 + 4);
        }
        uStack_104c = *(undefined4 *)piVar5[2];
        key = EVP_PKEY_get0(pkey_00);
        pEVar3 = EC_KEY_get0_public_key(key);
        pvVar4 = EVP_PKEY_get0(pkey);
        FUN_00014d8c(auStack_1094,pEVar3,pvVar4,&uStack_1074);
        iVar2 = keyUnwrapCryptoPro(auStack_1048,auStack_1094,&uStack_1074,param_2);
        if (iVar2 == 0) {
          ERR_GOST_error(0x76,0x66,"gost2001_keyx.c",0x11b);
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
        }
      }
    }
    if (peer == (EVP_PKEY *)0x0) goto LAB_00015658;
  }
  else {
    iVar2 = EVP_PKEY_derive_set_peer(param_1,peer);
    if (0 < iVar2) goto LAB_000154cc;
    uVar6 = 0;
    ERR_GOST_error(0x76,0x83,"gost2001_keyx.c",0xf9);
  }
  EVP_PKEY_free(peer);
LAB_00015658:
  GOST_KEY_TRANSPORT_free(piVar1);
  return uVar6;
}
