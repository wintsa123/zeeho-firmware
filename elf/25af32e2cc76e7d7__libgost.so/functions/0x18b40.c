// 功能：实现 pkey_GOST94cp_encrypt：转换、编码或序列化数据；调用 get_encryption_params、EVP_PKEY_CTX_get0_pkey、EVP_PKEY_CTX_get_data、EVP_PKEY_CTX_get0_peerkey、get_gost_engine_param，使用字符串 "gost94_keyx.c"，并访问全局量 LAB_00018edc，根据条件分支处理。
// 名称：pkey_GOST94cp_encrypt
// 地址：0x18b40
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 pkey_GOST94cp_encrypt(EVP_PKEY_CTX *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  EVP_PKEY *pkey;
  void *pvVar2;
  EVP_PKEY *pkey_00;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  ASN1_OBJECT *pAVar6;
  DSA *key;
  bool bVar7;
  undefined4 *puVar8;
  undefined1 *local_10b0;
  int aiStack_10a4 [2];
  undefined4 local_109c;
  undefined4 uStack_1098;
  undefined1 auStack_1094 [32];
  undefined1 auStack_1074 [8];
  uchar auStack_106c [32];
  uchar auStack_104c [4];
  undefined1 auStack_1048 [4132];

  aiStack_10a4[0] = param_2;
  piVar1 = (int *)get_encryption_params(0);
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  pvVar2 = EVP_PKEY_CTX_get_data(param_1);
  pkey_00 = EVP_PKEY_CTX_get0_peerkey(param_1);
  iVar3 = get_gost_engine_param(0);
  if ((iVar3 == 0) && (piVar1 == (int *)gost_cipher_list)) {
    piVar1 = (int *)(gost_cipher_list + 0xc);
  }
  if (pkey_00 == (EVP_PKEY *)0x0) {
    if (aiStack_10a4[0] == 0) {
      bVar7 = true;
      goto LAB_00018edc;
    }
    pkey_00 = EVP_PKEY_new();
    if (pkey_00 != (EVP_PKEY *)0x0) {
      iVar3 = EVP_PKEY_base_id(pkey);
      key = DSA_new();
      EVP_PKEY_assign(pkey_00,iVar3,key);
      EVP_PKEY_copy_parameters(pkey_00,pkey);
      EVP_PKEY_get0(pkey_00);
      iVar3 = gost_sign_keygen();
      if (iVar3 == 0) {
        piVar5 = (int *)0x0;
        goto LAB_00018e5c;
      }
      bVar7 = true;
      goto LAB_00018bd0;
    }
    piVar5 = (int *)0x0;
LAB_00018e78:
    EVP_PKEY_free(pkey_00);
  }
  else {
    iVar3 = gost_get0_priv_key(pkey_00);
    if (iVar3 == 0) {
      ERR_GOST_error(0x7b,0x79,"gost94_keyx.c",0x79);
      piVar5 = (int *)0x0;
      goto LAB_00018e5c;
    }
    bVar7 = false;
LAB_00018bd0:
    if (aiStack_10a4[0] == 0) {
LAB_00018edc:
      puVar8 = *(undefined4 **)((int)pvVar2 + 8);
      if (puVar8 != (undefined4 *)0x0) {
        iVar3 = 0;
        goto LAB_00018c28;
      }
    }
    else {
      local_10b0 = (undefined1 *)0xffffef84;
      uVar4 = gost_get0_priv_key(pkey_00);
      FUN_000189cc(uVar4,pkey,auStack_1094);
      puVar8 = *(undefined4 **)((int)pvVar2 + 8);
      iVar3 = aiStack_10a4[0];
      if (puVar8 == (undefined4 *)0x0) {
        if (aiStack_10a4[0] == 0) goto LAB_00018c74;
        iVar3 = RAND_bytes((uchar *)&local_109c,8);
        if (iVar3 < 1) {
          ERR_GOST_error(0x7b,0x7c,"gost94_keyx.c",0x91);
          piVar5 = (int *)0x0;
          goto LAB_00018e5c;
        }
        iVar3 = aiStack_10a4[0];
      }
      else {
LAB_00018c28:
        local_109c = *puVar8;
        uStack_1098 = puVar8[1];
        local_10b0 = auStack_1094;
      }
      if (iVar3 != 0) {
        gost_init(auStack_1048,piVar1[1],&local_109c,local_10b0);
        keyWrapCryptoPro(auStack_1048,auStack_1094,&local_109c,param_4,auStack_1074);
      }
    }
LAB_00018c74:
    piVar5 = (int *)GOST_KEY_TRANSPORT_new();
    if ((((piVar5 != (int *)0x0) &&
         (iVar3 = ASN1_OCTET_STRING_set
                            (*(ASN1_OCTET_STRING **)(piVar5[1] + 8),(uchar *)&local_109c,8),
         iVar3 != 0)) &&
        (iVar3 = ASN1_OCTET_STRING_set(*(ASN1_OCTET_STRING **)(*piVar5 + 4),auStack_104c,4),
        iVar3 != 0)) &&
       (iVar3 = ASN1_OCTET_STRING_set(*(ASN1_OCTET_STRING **)*piVar5,auStack_106c,0x20), iVar3 != 0)
       ) {
      if (bVar7) {
        if (aiStack_10a4[0] == 0) {
        }
        else {
          pkey = pkey_00;
        }
        iVar3 = X509_PUBKEY_set((X509_PUBKEY **)(piVar5[1] + 4),pkey);
        if (iVar3 == 0) {
          ERR_GOST_error(0x7b,0x65,"gost94_keyx.c",0xac);
          goto LAB_00018e5c;
        }
        if (aiStack_10a4[0] != 0) {
          EVP_PKEY_free(pkey_00);
        }
      }
      ASN1_OBJECT_free(*(ASN1_OBJECT **)piVar5[1]);
      puVar8 = (undefined4 *)piVar5[1];
      pAVar6 = OBJ_nid2obj(*piVar1);
      piVar1 = (int *)0x0;
      if (aiStack_10a4[0] != 0) {
        piVar1 = aiStack_10a4;
      }
      *puVar8 = pAVar6;
      iVar3 = i2d_GOST_KEY_TRANSPORT(piVar5,piVar1);
      if (iVar3 < 1) {
        ERR_GOST_error(0x7b,0x67,"gost94_keyx.c",0xb7);
      }
      else {
        *param_3 = iVar3;
        if ((bVar7) || (iVar3 = EVP_PKEY_CTX_ctrl(param_1,-1,-1,2,3,(void *)0x0), 0 < iVar3)) {
          GOST_KEY_TRANSPORT_free(piVar5);
          return 1;
        }
        ERR_GOST_error(0x7b,0x84,"gost94_keyx.c",0xbf);
      }
      goto LAB_00018e5c;
    }
    if (bVar7) goto LAB_00018e78;
  }
  ERR_GOST_error(0x7b,0x75,"gost94_keyx.c",0xc9);
LAB_00018e5c:
  GOST_KEY_TRANSPORT_free(piVar5);
  return 0xffffffff;
}
