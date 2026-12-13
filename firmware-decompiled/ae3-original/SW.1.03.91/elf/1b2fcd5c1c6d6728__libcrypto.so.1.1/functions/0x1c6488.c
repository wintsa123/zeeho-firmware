// 功能：功能未能确认；可见对 CMS_RecipientInfo_get0_pkey_ctx、EVP_PKEY_CTX_get0_pkey 的调用。
// rea decompile_all
// name: FUN_001c6488
// address: 0x1c6488
// body: available
// range: 0x1c6488-0x1c6c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001c6488(undefined8 param_1,int param_2,long param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  EVP_PKEY_CTX *pEVar4;
  EVP_PKEY *pEVar5;
  EVP_PKEY *pEVar6;
  BIGNUM *pBVar7;
  EVP_MD *p2;
  int *piVar8;
  EVP_CIPHER_CTX *pEVar9;
  char *name;
  EVP_CIPHER *pEVar10;
  ulong uVar11;
  ASN1_OBJECT *pAVar12;
  undefined8 uVar13;
  ASN1_TYPE *type;
  ASN1_STRING *str;
  uint uVar14;
  void *pvVar15;
  DH *key;
  DH *dh;
  X509_ALGOR *pXVar16;
  ASN1_INTEGER *pAVar17;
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
    pEVar4 = (EVP_PKEY_CTX *)CMS_RecipientInfo_get0_pkey_ctx(param_4);
    if (pEVar4 == (EVP_PKEY_CTX *)0x0) {
      return 0;
    }
    pEVar5 = EVP_PKEY_CTX_get0_pkey(pEVar4);
    iVar2 = CMS_RecipientInfo_kari_get0_orig_id(param_4,&local_30,&local_20,0,0,0);
    if (iVar2 != 0) {
      X509_ALGOR_get0(&local_28,(int *)0x0,(void **)0x0,(X509_ALGOR *)CONCAT44(uStack_2c,local_30));
      pAVar12 = OBJ_nid2obj(0);
      if (local_28 == pAVar12) {
        pAVar17 = BN_to_ASN1_INTEGER(*(BIGNUM **)(*(long *)&pEVar5->save_parameters + 0x20),
                                     (ASN1_INTEGER *)0x0);
        if (pAVar17 != (ASN1_INTEGER *)0x0) {
          iVar2 = i2d_ASN1_INTEGER(pAVar17,(uchar **)&local_10);
          ASN1_INTEGER_free(pAVar17);
          if (0 < iVar2) {
            ASN1_STRING_set0(local_20,local_10,iVar2);
            pXVar16 = (X509_ALGOR *)CONCAT44(uStack_2c,local_30);
            local_20->flags = local_20->flags & 0xfffffffffffffff0U | 8;
            local_10 = (ASN1_STRING *)0x0;
            pAVar12 = OBJ_nid2obj(0x398);
            X509_ALGOR_set0(pXVar16,pAVar12,-1,(void *)0x0);
            goto LAB_001c69e8;
          }
        }
      }
      else {
LAB_001c69e8:
        iVar2 = EVP_PKEY_CTX_ctrl(pEVar4,0x398,0x400,0x1006,-2,(void *)0x0);
        if ((0 < iVar2) &&
           (iVar3 = EVP_PKEY_CTX_ctrl(pEVar4,0x398,0x400,0x1008,0,&local_8), iVar3 != 0)) {
          if (iVar2 == 1) {
            iVar2 = EVP_PKEY_CTX_ctrl(pEVar4,0x398,0x400,0x1006,2,(void *)0x0);
            if (0 < iVar2) {
LAB_001c6a5c:
              if (local_8 == (EVP_MD *)0x0) {
                local_8 = EVP_sha1();
                iVar2 = EVP_PKEY_CTX_ctrl(pEVar4,0x398,0x400,0x1007,0,local_8);
                if (0 < iVar2) {
LAB_001c6a90:
                  iVar2 = CMS_RecipientInfo_kari_get0_alg(param_4,&local_30,&local_18);
                  if (iVar2 != 0) {
                    pEVar9 = (EVP_CIPHER_CTX *)CMS_RecipientInfo_kari_get0_ctx(param_4);
                    pEVar10 = EVP_CIPHER_CTX_cipher(pEVar9);
                    iVar2 = EVP_CIPHER_type(pEVar10);
                    pAVar12 = OBJ_nid2obj(iVar2);
                    iVar3 = EVP_PKEY_CTX_ctrl(pEVar4,0x398,0x400,0x100d,0,pAVar12);
                    if (0 < iVar3) {
                      iVar3 = EVP_CIPHER_CTX_key_length(pEVar9);
                      pXVar16 = X509_ALGOR_new();
                      if (pXVar16 != (X509_ALGOR *)0x0) {
                        pAVar12 = OBJ_nid2obj(iVar2);
                        pXVar16->algorithm = pAVar12;
                        type = ASN1_TYPE_new();
                        pXVar16->parameter = type;
                        if ((type != (ASN1_TYPE *)0x0) &&
                           (iVar2 = EVP_CIPHER_param_to_asn1(pEVar9,type), 0 < iVar2)) {
                          iVar2 = ASN1_TYPE_get(pXVar16->parameter);
                          if (iVar2 == 0) {
                            ASN1_TYPE_free(pXVar16->parameter);
                            pXVar16->parameter = (ASN1_TYPE *)0x0;
                          }
                          iVar2 = EVP_PKEY_CTX_ctrl(pEVar4,0x398,0x400,0x1009,iVar3,(void *)0x0);
                          if (0 < iVar2) {
                            if (local_18 == (ASN1_OBJECT *)0x0) {
                              iVar2 = 0;
                              pvVar15 = (void *)0x0;
                            }
                            else {
                              iVar2 = ASN1_STRING_length((ASN1_STRING *)local_18);
                              uVar13 = ASN1_STRING_get0_data(local_18);
                              pvVar15 = (void *)CRYPTO_memdup(uVar13,(long)iVar2,
                                                              "crypto/dh/dh_ameth.c",0x36a);
                              if (pvVar15 == (void *)0x0) goto LAB_001c6b90;
                            }
                            iVar2 = EVP_PKEY_CTX_ctrl(pEVar4,0x398,0x400,0x100b,iVar2,pvVar15);
                            if (0 < iVar2) {
                              local_10 = (ASN1_STRING *)0x0;
                              iVar2 = i2d_X509_ALGOR(pXVar16,(uchar **)&local_10);
                              if (local_10 != (ASN1_STRING *)0x0) {
                                uVar14 = 0;
                                if (iVar2 == 0) goto LAB_001c6928;
                                str = ASN1_STRING_new();
                                if (str != (ASN1_STRING *)0x0) {
                                  ASN1_STRING_set0(str,local_10,iVar2);
                                  local_10 = (ASN1_STRING *)0x0;
                                  pAVar12 = OBJ_nid2obj(0xf5);
                                  uVar14 = 1;
                                  X509_ALGOR_set0((X509_ALGOR *)CONCAT44(uStack_2c,local_30),pAVar12
                                                  ,0x10,str);
                                  goto LAB_001c6928;
                                }
                              }
                            }
                          }
                        }
LAB_001c6b90:
                        uVar14 = 0;
                        goto LAB_001c6928;
                      }
                    }
                  }
                }
              }
              else {
                iVar2 = EVP_MD_type(local_8);
                if (iVar2 == 0x40) goto LAB_001c6a90;
              }
            }
          }
          else if (iVar2 == 2) goto LAB_001c6a5c;
        }
      }
    }
    uVar14 = 0;
    pXVar16 = (X509_ALGOR *)0x0;
LAB_001c6928:
    CRYPTO_free(local_10);
    X509_ALGOR_free(pXVar16);
    return uVar14;
  }
  pEVar4 = (EVP_PKEY_CTX *)CMS_RecipientInfo_get0_pkey_ctx(param_4);
  if (pEVar4 == (EVP_PKEY_CTX *)0x0) {
    return 0;
  }
  pEVar5 = EVP_PKEY_CTX_get0_peerkey(pEVar4);
  if (pEVar5 == (EVP_PKEY *)0x0) {
    iVar2 = CMS_RecipientInfo_kari_get0_orig_id(param_4,&local_28,&local_20,0,0,0);
    if (iVar2 == 0) {
      return 0;
    }
    if (local_28 == (ASN1_OBJECT *)0x0) {
      return 0;
    }
    if (local_20 == (ASN1_STRING *)0x0) {
      return 0;
    }
    X509_ALGOR_get0(&local_18,&local_30,&local_10,(X509_ALGOR *)local_28);
    iVar2 = OBJ_obj2nid(local_18);
    pEVar5 = (EVP_PKEY *)0x0;
    if ((((iVar2 == 0x398) && (local_30 != 5)) &&
        (pEVar6 = EVP_PKEY_CTX_get0_pkey(pEVar4), pEVar6 != (EVP_PKEY *)0x0)) &&
       (pEVar6->type == 0x398)) {
      key = DHparams_dup(*(DH **)&pEVar6->save_parameters);
      iVar2 = ASN1_STRING_length(local_20);
      local_8 = (EVP_MD *)ASN1_STRING_get0_data(local_20);
      if (local_8 == (EVP_MD *)0x0 || iVar2 == 0) goto LAB_001c6538;
      pAVar17 = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,(uchar **)&local_8,(long)iVar2);
      if (pAVar17 == (ASN1_INTEGER *)0x0) {
        iVar3 = 0x285;
        iVar2 = 0x68;
LAB_001c65c0:
        ERR_put_error(5,0x73,iVar2,"crypto/dh/dh_ameth.c",iVar3);
LAB_001c65cc:
        bVar1 = false;
        dh = key;
      }
      else {
        pBVar7 = ASN1_INTEGER_to_BN(pAVar17,(BIGNUM *)0x0);
        key->pub_key = pBVar7;
        if (pBVar7 == (BIGNUM *)0x0) {
          iVar3 = 0x28b;
          iVar2 = 0x6d;
          goto LAB_001c65c0;
        }
        pEVar5 = EVP_PKEY_new();
        if (pEVar5 == (EVP_PKEY *)0x0) goto LAB_001c65cc;
        dh = (DH *)0x0;
        EVP_PKEY_assign(pEVar5,*(int *)pEVar6->ameth,key);
        iVar2 = EVP_PKEY_derive_set_peer(pEVar4,pEVar5);
        bVar1 = 0 < iVar2;
      }
    }
    else {
      key = (DH *)0x0;
LAB_001c6538:
      bVar1 = false;
      pAVar17 = (ASN1_STRING *)0x0;
      dh = key;
    }
    ASN1_INTEGER_free(pAVar17);
    EVP_PKEY_free(pEVar5);
    DH_free(dh);
    if (!bVar1) {
      ERR_put_error(5,0x72,0x6f,"crypto/dh/dh_ameth.c",0x2fa);
      return 0;
    }
  }
  iVar2 = CMS_RecipientInfo_kari_get0_alg(param_4,&local_18,&local_10);
  if (iVar2 == 0) {
LAB_001c667c:
    pvVar15 = (void *)0x0;
    pXVar16 = (X509_ALGOR *)0x0;
  }
  else {
    iVar2 = OBJ_obj2nid((ASN1_OBJECT *)local_18->sn);
    if (iVar2 != 0xf5) {
      ERR_put_error(5,0x74,0x70,"crypto/dh/dh_ameth.c",0x2b2);
      goto LAB_001c667c;
    }
    iVar2 = EVP_PKEY_CTX_ctrl(pEVar4,0x398,0x400,0x1006,2,(void *)0x0);
    if (iVar2 < 1) goto LAB_001c667c;
    p2 = EVP_sha1();
    iVar2 = EVP_PKEY_CTX_ctrl(pEVar4,0x398,0x400,0x1007,0,p2);
    if ((iVar2 < 1) || (*(int *)local_18->ln != 0x10)) goto LAB_001c667c;
    piVar8 = (int *)local_18->ln[1];
    local_8 = *(EVP_MD **)(piVar8 + 2);
    pXVar16 = d2i_X509_ALGOR((X509_ALGOR **)0x0,(uchar **)&local_8,(long)*piVar8);
    if (pXVar16 == (X509_ALGOR *)0x0) goto LAB_001c667c;
    pEVar9 = (EVP_CIPHER_CTX *)CMS_RecipientInfo_kari_get0_ctx(param_4);
    if (pEVar9 == (EVP_CIPHER_CTX *)0x0) {
LAB_001c68d0:
      pvVar15 = (void *)0x0;
    }
    else {
      iVar2 = OBJ_obj2nid(pXVar16->algorithm);
      name = OBJ_nid2sn(iVar2);
      pEVar10 = EVP_get_cipherbyname(name);
      if ((pEVar10 == (EVP_CIPHER *)0x0) ||
         (uVar11 = EVP_CIPHER_flags(pEVar10), (uVar11 & 0xf0007) != 0x10002)) goto LAB_001c68d0;
      iVar2 = EVP_EncryptInit_ex(pEVar9,pEVar10,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
      if (iVar2 == 0) {
        pvVar15 = (void *)0x0;
        uVar14 = 0;
        goto LAB_001c6868;
      }
      iVar2 = EVP_CIPHER_asn1_to_param(pEVar9,pXVar16->parameter);
      if (iVar2 < 1) goto LAB_001c68d0;
      iVar2 = EVP_CIPHER_CTX_key_length(pEVar9);
      iVar2 = EVP_PKEY_CTX_ctrl(pEVar4,0x398,0x400,0x1009,iVar2,(void *)0x0);
      if (iVar2 < 1) goto LAB_001c68d0;
      iVar2 = EVP_CIPHER_type(pEVar10);
      pAVar12 = OBJ_nid2obj(iVar2);
      iVar2 = EVP_PKEY_CTX_ctrl(pEVar4,0x398,0x400,0x100d,0,pAVar12);
      if (iVar2 < 1) goto LAB_001c68d0;
      if (local_10 == (ASN1_STRING *)0x0) {
        iVar2 = 0;
        pvVar15 = (void *)0x0;
LAB_001c6840:
        iVar2 = EVP_PKEY_CTX_ctrl(pEVar4,0x398,0x400,0x100b,iVar2,pvVar15);
        if (0 < iVar2) {
          pvVar15 = (void *)0x0;
        }
        uVar14 = (uint)(0 < iVar2);
        goto LAB_001c6868;
      }
      iVar2 = ASN1_STRING_length(local_10);
      uVar13 = ASN1_STRING_get0_data(local_10);
      pvVar15 = (void *)CRYPTO_memdup(uVar13,(long)iVar2,"crypto/dh/dh_ameth.c",0x2da);
      if (pvVar15 != (void *)0x0) goto LAB_001c6840;
    }
  }
  uVar14 = 0;
LAB_001c6868:
  X509_ALGOR_free(pXVar16);
  CRYPTO_free(pvVar15);
  if (uVar14 == 0) {
    ERR_put_error(5,0x72,0x71,"crypto/dh/dh_ameth.c",0x300);
  }
  return uVar14;
}

