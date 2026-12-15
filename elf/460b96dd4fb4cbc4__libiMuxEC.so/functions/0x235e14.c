// 功能：功能未能确认；可见对 CMS_RecipientInfo_get0_pkey_ctx、EVP_PKEY_CTX_get0_pkey 的调用。
// rea decompile_all
// name: FUN_00235e14
// address: 0x235e14
// body: available
// range: 0x235e14-0x2366c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00235e14(undefined8 param_1,int param_2,long param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  EVP_PKEY_CTX *pEVar3;
  EVP_PKEY *pEVar4;
  ASN1_OBJECT *pAVar5;
  EVP_CIPHER_CTX *pEVar6;
  EVP_CIPHER *pEVar7;
  X509_ALGOR *pXVar8;
  ASN1_TYPE *type;
  ASN1_INTEGER *pAVar9;
  EVP_MD *p2;
  char *name;
  ulong uVar10;
  DH *dh;
  BIGNUM *pBVar11;
  EVP_PKEY *pkey;
  uchar *puVar12;
  void *pvVar13;
  ASN1_STRING *str;
  int *piVar14;
  undefined8 uVar15;
  int local_30;
  undefined4 uStack_2c;
  ASN1_OBJECT *local_28;
  ASN1_STRING *local_20;
  ASN1_OBJECT *local_18;
  ASN1_STRING *local_10;
  EVP_MD *local_8;
  
  if (param_2 != 7) {
    if (param_2 == 8) {
      *param_4 = 1;
      return 1;
    }
    return 0xfffffffe;
  }
  if (param_3 != 1) {
    if (param_3 != 0) {
      return 0xfffffffe;
    }
    local_10 = (ASN1_STRING *)0x0;
    pEVar3 = (EVP_PKEY_CTX *)CMS_RecipientInfo_get0_pkey_ctx(param_4);
    if (pEVar3 == (EVP_PKEY_CTX *)0x0) {
      return 0;
    }
    pEVar4 = EVP_PKEY_CTX_get0_pkey(pEVar3);
    iVar1 = CMS_RecipientInfo_kari_get0_orig_id(param_4,&local_30,&local_20,0,0,0);
    if (iVar1 == 0) goto LAB_00235eb0;
    X509_ALGOR_get0(&local_28,(int *)0x0,(void **)0x0,(X509_ALGOR *)CONCAT44(uStack_2c,local_30));
    pAVar5 = OBJ_nid2obj(0);
    if (local_28 == pAVar5) {
      pAVar9 = BN_to_ASN1_INTEGER(((pEVar4->pkey).rsa)->n,(ASN1_INTEGER *)0x0);
      if (pAVar9 == (ASN1_INTEGER *)0x0) goto LAB_00235eb0;
      iVar1 = i2d_ASN1_INTEGER(pAVar9,(uchar **)&local_10);
      ASN1_INTEGER_free(pAVar9);
      if (iVar1 < 1) goto LAB_00235eb0;
      ASN1_STRING_set0(local_20,local_10,iVar1);
      pXVar8 = (X509_ALGOR *)CONCAT44(uStack_2c,local_30);
      local_20->flags = local_20->flags & 0xfffffffffffffff0U | 8;
      local_10 = (ASN1_STRING *)0x0;
      pAVar5 = OBJ_nid2obj(0x398);
      X509_ALGOR_set0(pXVar8,pAVar5,-1,(void *)0x0);
    }
    iVar1 = EVP_PKEY_CTX_ctrl(pEVar3,0x398,0x400,0x1006,-2,(void *)0x0);
    if ((iVar1 < 1) || (iVar2 = EVP_PKEY_CTX_ctrl(pEVar3,0x398,0x400,0x1008,0,&local_8), iVar2 == 0)
       ) {
LAB_00235eb0:
      if (local_10 == (ASN1_STRING *)0x0) {
        return 0;
      }
      CRYPTO_free(local_10);
      return 0;
    }
    if (iVar1 == 1) {
      iVar1 = EVP_PKEY_CTX_ctrl(pEVar3,0x398,0x400,0x1006,2,(void *)0x0);
      if (iVar1 < 1) goto LAB_00235eb0;
    }
    else if (iVar1 != 2) goto LAB_00235eb0;
    if (local_8 == (EVP_MD *)0x0) {
      local_8 = EVP_sha1();
      iVar1 = EVP_PKEY_CTX_ctrl(pEVar3,0x398,0x400,0x1007,0,local_8);
      if (iVar1 < 1) goto LAB_00235eb0;
    }
    else {
      iVar1 = EVP_MD_type(local_8);
      if (iVar1 != 0x40) goto LAB_00235eb0;
    }
    iVar1 = CMS_RecipientInfo_kari_get0_alg(param_4,&local_30,&local_18);
    if (iVar1 == 0) goto LAB_00235eb0;
    pEVar6 = (EVP_CIPHER_CTX *)CMS_RecipientInfo_kari_get0_ctx(param_4);
    pEVar7 = EVP_CIPHER_CTX_cipher(pEVar6);
    iVar1 = EVP_CIPHER_type(pEVar7);
    pAVar5 = OBJ_nid2obj(iVar1);
    iVar2 = EVP_PKEY_CTX_ctrl(pEVar3,0x398,0x400,0x100d,0,pAVar5);
    if (iVar2 < 1) goto LAB_00235eb0;
    iVar2 = EVP_CIPHER_CTX_key_length(pEVar6);
    pXVar8 = X509_ALGOR_new();
    if (pXVar8 == (X509_ALGOR *)0x0) goto LAB_00235eb0;
    pAVar5 = OBJ_nid2obj(iVar1);
    pXVar8->algorithm = pAVar5;
    type = ASN1_TYPE_new();
    pXVar8->parameter = type;
    if ((type != (ASN1_TYPE *)0x0) && (iVar1 = EVP_CIPHER_param_to_asn1(pEVar6,type), 0 < iVar1)) {
      iVar1 = ASN1_TYPE_get(pXVar8->parameter);
      if (iVar1 == 0) {
        ASN1_TYPE_free(pXVar8->parameter);
        pXVar8->parameter = (ASN1_TYPE *)0x0;
      }
      iVar1 = EVP_PKEY_CTX_ctrl(pEVar3,0x398,0x400,0x1009,iVar2,(void *)0x0);
      if (0 < iVar1) {
        if (local_18 == (ASN1_OBJECT *)0x0) {
          iVar1 = 0;
          pvVar13 = (void *)0x0;
        }
        else {
          iVar1 = ASN1_STRING_length((ASN1_STRING *)local_18);
          puVar12 = ASN1_STRING_data((ASN1_STRING *)local_18);
          pvVar13 = BUF_memdup(puVar12,(long)iVar1);
          if (pvVar13 == (void *)0x0) goto LAB_00236090;
        }
        iVar1 = EVP_PKEY_CTX_ctrl(pEVar3,0x398,0x400,0x100b,iVar1,pvVar13);
        if (0 < iVar1) {
          local_10 = (ASN1_STRING *)0x0;
          iVar1 = i2d_X509_ALGOR(pXVar8,(uchar **)&local_10);
          if ((local_10 != (ASN1_STRING *)0x0 && iVar1 != 0) &&
             (str = ASN1_STRING_new(), str != (ASN1_STRING *)0x0)) {
            uVar15 = 1;
            ASN1_STRING_set0(str,local_10,iVar1);
            local_10 = (ASN1_STRING *)0x0;
            pAVar5 = OBJ_nid2obj(0xf5);
            X509_ALGOR_set0((X509_ALGOR *)CONCAT44(uStack_2c,local_30),pAVar5,0x10,str);
            goto LAB_00236094;
          }
        }
      }
    }
LAB_00236090:
    uVar15 = 0;
LAB_00236094:
    if (local_10 != (ASN1_STRING *)0x0) {
      CRYPTO_free(local_10);
    }
    X509_ALGOR_free(pXVar8);
    return uVar15;
  }
  pEVar3 = (EVP_PKEY_CTX *)CMS_RecipientInfo_get0_pkey_ctx(param_4);
  if (pEVar3 == (EVP_PKEY_CTX *)0x0) {
    return 0;
  }
  pEVar4 = EVP_PKEY_CTX_get0_peerkey(pEVar3);
  if (pEVar4 != (EVP_PKEY *)0x0) {
LAB_00235f0c:
    iVar1 = CMS_RecipientInfo_kari_get0_alg(param_4,&local_18,&local_10);
    if (iVar1 != 0) {
      iVar1 = OBJ_obj2nid((ASN1_OBJECT *)local_18->sn);
      if (iVar1 == 0xf5) {
        iVar1 = EVP_PKEY_CTX_ctrl(pEVar3,0x398,0x400,0x1006,2,(void *)0x0);
        if (0 < iVar1) {
          p2 = EVP_sha1();
          iVar1 = EVP_PKEY_CTX_ctrl(pEVar3,0x398,0x400,0x1007,0,p2);
          if ((0 < iVar1) && (*(int *)local_18->ln == 0x10)) {
            piVar14 = (int *)local_18->ln[1];
            local_8 = *(EVP_MD **)(piVar14 + 2);
            pXVar8 = d2i_X509_ALGOR((X509_ALGOR **)0x0,(uchar **)&local_8,(long)*piVar14);
            if (pXVar8 != (X509_ALGOR *)0x0) {
              pEVar6 = (EVP_CIPHER_CTX *)CMS_RecipientInfo_kari_get0_ctx(param_4);
              if (pEVar6 != (EVP_CIPHER_CTX *)0x0) {
                iVar1 = OBJ_obj2nid(pXVar8->algorithm);
                name = OBJ_nid2sn(iVar1);
                pEVar7 = EVP_get_cipherbyname(name);
                if ((pEVar7 != (EVP_CIPHER *)0x0) &&
                   (uVar10 = EVP_CIPHER_flags(pEVar7), (uVar10 & 0xf0007) == 0x10002)) {
                  iVar1 = EVP_EncryptInit_ex(pEVar6,pEVar7,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
                  if ((iVar1 != 0) &&
                     (iVar1 = EVP_CIPHER_asn1_to_param(pEVar6,pXVar8->parameter), 0 < iVar1)) {
                    iVar1 = EVP_CIPHER_CTX_key_length(pEVar6);
                    iVar1 = EVP_PKEY_CTX_ctrl(pEVar3,0x398,0x400,0x1009,iVar1,(void *)0x0);
                    if (0 < iVar1) {
                      iVar1 = EVP_CIPHER_type(pEVar7);
                      pAVar5 = OBJ_nid2obj(iVar1);
                      iVar1 = EVP_PKEY_CTX_ctrl(pEVar3,0x398,0x400,0x100d,0,pAVar5);
                      if (0 < iVar1) {
                        if (local_10 == (ASN1_STRING *)0x0) {
                          iVar1 = EVP_PKEY_CTX_ctrl(pEVar3,0x398,0x400,0x100b,0,(void *)0x0);
                          if (0 < iVar1) goto LAB_0023666c;
                        }
                        else {
                          iVar1 = ASN1_STRING_length(local_10);
                          puVar12 = ASN1_STRING_data(local_10);
                          pvVar13 = BUF_memdup(puVar12,(long)iVar1);
                          if (pvVar13 != (void *)0x0) {
                            iVar1 = EVP_PKEY_CTX_ctrl(pEVar3,0x398,0x400,0x100b,iVar1,pvVar13);
                            if (iVar1 < 1) {
                              X509_ALGOR_free(pXVar8);
                              CRYPTO_free(pvVar13);
                              goto LAB_00235f24;
                            }
LAB_0023666c:
                            X509_ALGOR_free(pXVar8);
                            return 1;
                          }
                        }
                      }
                    }
                  }
                  X509_ALGOR_free(pXVar8);
                  goto LAB_00235f24;
                }
              }
              X509_ALGOR_free(pXVar8);
            }
          }
        }
      }
      else {
        ERR_put_error(5,0x77,0x70,"dh_ameth.c",0x2df);
      }
    }
LAB_00235f24:
    ERR_put_error(5,0x75,0x72,"dh_ameth.c",0x32f);
    return 0;
  }
  iVar1 = CMS_RecipientInfo_kari_get0_orig_id(param_4,&local_28,&local_20,0,0,0);
  if (iVar1 == 0) {
    return 0;
  }
  if (local_28 == (ASN1_OBJECT *)0x0) {
    return 0;
  }
  if (local_20 == (ASN1_STRING *)0x0) {
    return 0;
  }
  X509_ALGOR_get0(&local_18,&local_30,&local_10,(X509_ALGOR *)local_28);
  iVar1 = OBJ_obj2nid(local_18);
  if ((((iVar1 != 0x398) || (local_30 == 5)) ||
      (pEVar4 = EVP_PKEY_CTX_get0_pkey(pEVar3), pEVar4 == (EVP_PKEY *)0x0)) ||
     (pEVar4->type != 0x398)) goto LAB_00236198;
  dh = DHparams_dup((DH *)(pEVar4->pkey).rsa);
  iVar1 = ASN1_STRING_length(local_20);
  local_8 = (EVP_MD *)ASN1_STRING_data(local_20);
  if (local_8 == (EVP_MD *)0x0 || iVar1 == 0) {
LAB_00236398:
    if (dh == (DH *)0x0) goto LAB_00236198;
  }
  else {
    pAVar9 = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,(uchar **)&local_8,(long)iVar1);
    if (pAVar9 == (ASN1_INTEGER *)0x0) {
      ERR_put_error(5,0x76,0x68,"dh_ameth.c",0x2af);
      goto LAB_00236398;
    }
    pBVar11 = ASN1_INTEGER_to_BN(pAVar9,(BIGNUM *)0x0);
    dh->pub_key = pBVar11;
    if (pBVar11 == (BIGNUM *)0x0) {
      ERR_put_error(5,0x76,0x6d,"dh_ameth.c",0x2b5);
      ASN1_INTEGER_free(pAVar9);
    }
    else {
      pkey = EVP_PKEY_new();
      if (pkey != (EVP_PKEY *)0x0) {
        EVP_PKEY_assign(pkey,*(int *)pEVar4->ameth,dh);
        iVar1 = EVP_PKEY_derive_set_peer(pEVar3,pkey);
        ASN1_INTEGER_free(pAVar9);
        EVP_PKEY_free(pkey);
        if (iVar1 < 1) goto LAB_00236198;
        goto LAB_00235f0c;
      }
      ASN1_INTEGER_free(pAVar9);
    }
  }
  DH_free(dh);
LAB_00236198:
  ERR_put_error(5,0x75,0x71,"dh_ameth.c",0x329);
  return 0;
}

