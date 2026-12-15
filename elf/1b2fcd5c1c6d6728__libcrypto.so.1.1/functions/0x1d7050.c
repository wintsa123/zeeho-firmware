// 功能：功能未能确认；可见对 PKCS7_SIGNER_INFO_get0_algs、OBJ_obj2nid 的调用。
// rea decompile_all
// name: FUN_001d7050
// address: 0x1d7050
// body: available
// range: 0x1d7050-0x1d7943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001d7050(EVP_PKEY *param_1,undefined4 param_2,long param_3,PKCS7_SIGNER_INFO *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  EVP_PKEY_CTX *pEVar5;
  EVP_PKEY *pEVar6;
  EVP_PKEY *pEVar7;
  EC_GROUP *group;
  EC_KEY *pEVar8;
  char *pcVar9;
  EVP_MD *p2;
  int *piVar10;
  X509_ALGOR *pXVar11;
  EVP_CIPHER_CTX *pEVar12;
  EVP_CIPHER *pEVar13;
  ulong uVar14;
  ASN1_OBJECT *pAVar15;
  ASN1_TYPE *type;
  ASN1_STRING *pAVar16;
  undefined8 uVar17;
  int local_34;
  X509_ALGOR *local_30;
  undefined8 local_28;
  ASN1_OBJECT *local_20;
  undefined8 local_18;
  EVP_MD *local_10;
  EVP_MD *local_8;
  
  switch(param_2) {
  case 1:
    if (param_3 == 0) {
      PKCS7_SIGNER_INFO_get0_algs
                (param_4,(EVP_PKEY **)0x0,(X509_ALGOR **)&local_10,(X509_ALGOR **)&local_8);
      if (local_10 == (EVP_MD *)0x0) {
        return 0xffffffff;
      }
      if (*(ASN1_OBJECT **)&local_10->type == (ASN1_OBJECT *)0x0) {
        return 0xffffffff;
      }
      iVar2 = OBJ_obj2nid(*(ASN1_OBJECT **)&local_10->type);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      iVar3 = EVP_PKEY_id(param_1);
      iVar2 = OBJ_find_sigid_by_algs((int *)&local_18,iVar2,iVar3);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      pAVar15 = OBJ_nid2obj((int)local_18);
      X509_ALGOR_set0((X509_ALGOR *)local_8,pAVar15,-1,(void *)0x0);
      return param_2;
    }
    break;
  default:
    return 0xfffffffe;
  case 3:
    *(undefined4 *)&param_4->version = 0x2a0;
    return 2;
  case 5:
    if (param_3 == 0) {
      CMS_SignerInfo_get0_algs
                ((CMS_SignerInfo *)param_4,(EVP_PKEY **)0x0,(X509 **)0x0,(X509_ALGOR **)&local_10,
                 (X509_ALGOR **)&local_8);
      if (((local_10 == (EVP_MD *)0x0) || (*(ASN1_OBJECT **)&local_10->type == (ASN1_OBJECT *)0x0))
         || (iVar2 = OBJ_obj2nid(*(ASN1_OBJECT **)&local_10->type), iVar2 == 0)) {
        return 0xffffffff;
      }
      iVar3 = EVP_PKEY_id(param_1);
      iVar2 = OBJ_find_sigid_by_algs((int *)&local_18,iVar2,iVar3);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      pAVar15 = OBJ_nid2obj((int)local_18);
      X509_ALGOR_set0((X509_ALGOR *)local_8,pAVar15,-1,(void *)0x0);
    }
    break;
  case 7:
    if (param_3 != 1) {
      if (param_3 != 0) {
        return 0xfffffffe;
      }
      local_10 = (EVP_MD *)0x0;
      pEVar5 = (EVP_PKEY_CTX *)CMS_RecipientInfo_get0_pkey_ctx(param_4);
      if (pEVar5 == (EVP_PKEY_CTX *)0x0) {
        return 0;
      }
      pEVar6 = EVP_PKEY_CTX_get0_pkey(pEVar5);
      iVar2 = CMS_RecipientInfo_kari_get0_orig_id(param_4,&local_30,&local_20,0,0,0);
      if (iVar2 != 0) {
        X509_ALGOR_get0((ASN1_OBJECT **)&local_28,(int *)0x0,(void **)0x0,local_30);
        pAVar15 = OBJ_nid2obj(0);
        if ((ASN1_OBJECT *)CONCAT44(local_28._4_4_,(int)local_28) == pAVar15) {
          pEVar8 = *(EC_KEY **)&pEVar6->save_parameters;
          iVar2 = i2o_ECPublicKey(pEVar8,(uchar **)0x0);
          if ((0 < iVar2) &&
             (local_10 = CRYPTO_malloc(iVar2,"crypto/ec/ec_ameth.c",0x344),
             local_10 != (EVP_MD *)0x0)) {
            local_8 = local_10;
            iVar2 = i2o_ECPublicKey(pEVar8,(uchar **)&local_8);
            if (0 < iVar2) {
              ASN1_STRING_set0((ASN1_STRING *)local_20,local_10,iVar2);
              pXVar11 = local_30;
              uVar14._0_4_ = local_20->nid;
              uVar14._4_4_ = local_20->length;
              uVar14 = uVar14 & 0xfffffffffffffff0 | 8;
              local_20->nid = (int)uVar14;
              local_20->length = (int)(uVar14 >> 0x20);
              local_10 = (EVP_MD *)0x0;
              pAVar15 = OBJ_nid2obj(0x198);
              X509_ALGOR_set0(pXVar11,pAVar15,-1,(void *)0x0);
              goto LAB_001d7680;
            }
          }
        }
        else {
LAB_001d7680:
          iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,0x198,0x400,0x1004,-2,(void *)0x0);
          if ((0 < iVar2) &&
             (iVar3 = EVP_PKEY_CTX_ctrl(pEVar5,0x198,0x400,0x1006,0,&local_8), iVar3 != 0)) {
            iVar3 = EVP_PKEY_CTX_ctrl(pEVar5,0x198,0x400,0x1003,-2,(void *)0x0);
            if (-1 < iVar3) {
              if (iVar3 == 0) {
                iVar3 = 0x3b2;
              }
              else if (iVar3 == 1) {
                iVar3 = 0x3b3;
              }
              if ((iVar2 == 1) &&
                 (iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,0x198,0x400,0x1004,2,(void *)0x0), 0 < iVar2)) {
                if (local_8 == (EVP_MD *)0x0) {
                  local_8 = EVP_sha1();
                  iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,0x198,0x400,0x1005,0,local_8);
                  if (iVar2 < 1) goto LAB_001d75a4;
                }
                iVar2 = CMS_RecipientInfo_kari_get0_alg(param_4,&local_30,&local_18);
                if (iVar2 != 0) {
                  iVar2 = EVP_MD_type(local_8);
                  iVar2 = OBJ_find_sigid_by_algs(&local_34,iVar2,iVar3);
                  if (iVar2 != 0) {
                    pEVar12 = (EVP_CIPHER_CTX *)CMS_RecipientInfo_kari_get0_ctx(param_4);
                    pEVar13 = EVP_CIPHER_CTX_cipher(pEVar12);
                    iVar2 = EVP_CIPHER_type(pEVar13);
                    iVar3 = EVP_CIPHER_CTX_key_length(pEVar12);
                    pXVar11 = X509_ALGOR_new();
                    if (pXVar11 != (X509_ALGOR *)0x0) {
                      pAVar15 = OBJ_nid2obj(iVar2);
                      pXVar11->algorithm = pAVar15;
                      type = ASN1_TYPE_new();
                      pXVar11->parameter = type;
                      if ((type != (ASN1_TYPE *)0x0) &&
                         (iVar2 = EVP_CIPHER_param_to_asn1(pEVar12,type), 0 < iVar2)) {
                        iVar2 = ASN1_TYPE_get(pXVar11->parameter);
                        if (iVar2 == 0) {
                          ASN1_TYPE_free(pXVar11->parameter);
                          pXVar11->parameter = (ASN1_TYPE *)0x0;
                        }
                        iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,0x198,0x400,0x1007,iVar3,(void *)0x0);
                        if (0 < iVar2) {
                          iVar2 = CMS_SharedInfo_encode
                                            (&local_10,pXVar11,
                                             CONCAT44(local_18._4_4_,(int)local_18),iVar3);
                          uVar4 = 0;
                          if (iVar2 == 0) goto LAB_001d75ac;
                          iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,0x198,0x400,0x1009,iVar2,local_10);
                          if (0 < iVar2) {
                            local_10 = (EVP_MD *)0x0;
                            iVar2 = i2d_X509_ALGOR(pXVar11,(uchar **)&local_10);
                            if (local_10 != (EVP_MD *)0x0) {
                              uVar4 = 0;
                              if (iVar2 == 0) goto LAB_001d75ac;
                              pAVar16 = ASN1_STRING_new();
                              if (pAVar16 != (ASN1_STRING *)0x0) {
                                ASN1_STRING_set0(pAVar16,local_10,iVar2);
                                local_10 = (EVP_MD *)0x0;
                                pAVar15 = OBJ_nid2obj(local_34);
                                uVar4 = 1;
                                X509_ALGOR_set0(local_30,pAVar15,0x10,pAVar16);
                                goto LAB_001d75ac;
                              }
                            }
                          }
                        }
                      }
                      uVar4 = 0;
                      goto LAB_001d75ac;
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_001d75a4:
      uVar4 = 0;
      pXVar11 = (X509_ALGOR *)0x0;
LAB_001d75ac:
      CRYPTO_free(local_10);
      X509_ALGOR_free(pXVar11);
      return uVar4;
    }
    pEVar5 = (EVP_PKEY_CTX *)CMS_RecipientInfo_get0_pkey_ctx(param_4);
    if (pEVar5 == (EVP_PKEY_CTX *)0x0) {
      return 0;
    }
    pEVar6 = EVP_PKEY_CTX_get0_peerkey(pEVar5);
    if (pEVar6 == (EVP_PKEY *)0x0) {
      iVar2 = CMS_RecipientInfo_kari_get0_orig_id(param_4,&local_30,&local_28,0,0,0);
      if (iVar2 == 0) {
        return 0;
      }
      if (local_30 == (X509_ALGOR *)0x0) {
        return 0;
      }
      pAVar16 = (ASN1_STRING *)CONCAT44(local_28._4_4_,(int)local_28);
      if (pAVar16 == (ASN1_STRING *)0x0) {
        return 0;
      }
      local_10 = (EVP_MD *)0x0;
      X509_ALGOR_get0(&local_20,&local_34,(void **)&local_18,local_30);
      iVar2 = OBJ_obj2nid(local_20);
      pEVar6 = (EVP_PKEY *)0x0;
      if (iVar2 == 0x198) {
        if (local_34 == 5 || local_34 == -1) {
          pEVar7 = EVP_PKEY_CTX_get0_pkey(pEVar5);
          if (pEVar7 != (EVP_PKEY *)0x0) {
            group = EC_KEY_get0_group(*(EC_KEY **)&pEVar7->save_parameters);
            local_10 = (EVP_MD *)EC_KEY_new();
            if ((local_10 != (EVP_MD *)0x0) &&
               (iVar2 = EC_KEY_set_group((EC_KEY *)local_10,group), iVar2 != 0)) goto LAB_001d7268;
          }
          goto LAB_001d7220;
        }
        local_10 = (EVP_MD *)FUN_001d6f44(local_34,CONCAT44(local_18._4_4_,(int)local_18));
        if (local_10 == (EVP_MD *)0x0) goto LAB_001d7220;
LAB_001d7268:
        iVar2 = ASN1_STRING_length(pAVar16);
        local_8 = (EVP_MD *)ASN1_STRING_get0_data(pAVar16);
        if (((local_8 == (EVP_MD *)0x0 || iVar2 == 0) ||
            (pEVar8 = o2i_ECPublicKey((EC_KEY **)&local_10,(uchar **)&local_8,(long)iVar2),
            pEVar8 == (EC_KEY *)0x0)) || (pEVar6 = EVP_PKEY_new(), pEVar6 == (EVP_PKEY *)0x0))
        goto LAB_001d7220;
        EVP_PKEY_set1_EC_KEY(pEVar6,(ec_key_st *)local_10);
        iVar2 = EVP_PKEY_derive_set_peer(pEVar5,pEVar6);
        bVar1 = 0 < iVar2;
      }
      else {
LAB_001d7220:
        bVar1 = false;
      }
      EC_KEY_free((EC_KEY *)local_10);
      EVP_PKEY_free(pEVar6);
      if (!bVar1) {
        iVar3 = 0x315;
        iVar2 = 0x95;
        goto LAB_001d72ec;
      }
    }
    local_8 = (EVP_MD *)0x0;
    iVar2 = CMS_RecipientInfo_kari_get0_alg(param_4,&local_20,&local_18);
    if (iVar2 != 0) {
      iVar2 = OBJ_obj2nid((ASN1_OBJECT *)local_20->sn);
      if (iVar2 != 0) {
        iVar2 = OBJ_find_sigid_algs(iVar2,(int *)&local_10,(int *)&local_28);
        if (iVar2 != 0) {
          if ((int)local_28 == 0x3b2) {
            iVar2 = 0;
          }
          else {
            if ((int)local_28 != 0x3b3) goto LAB_001d7340;
            iVar2 = 1;
          }
          iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,0x198,0x400,0x1003,iVar2,(void *)0x0);
          if ((0 < iVar2) &&
             (iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,0x198,0x400,0x1004,2,(void *)0x0), 0 < iVar2)) {
            pcVar9 = OBJ_nid2sn((int)local_10);
            p2 = EVP_get_digestbyname(pcVar9);
            if ((p2 != (EVP_MD *)0x0) &&
               (iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,0x198,0x400,0x1005,0,p2), 0 < iVar2)) {
              if (*(int *)local_20->ln != 0x10) goto LAB_001d7358;
              piVar10 = (int *)local_20->ln[1];
              local_10 = *(EVP_MD **)(piVar10 + 2);
              pXVar11 = d2i_X509_ALGOR((X509_ALGOR **)0x0,(uchar **)&local_10,(long)*piVar10);
              if ((pXVar11 == (X509_ALGOR *)0x0) ||
                 (pEVar12 = (EVP_CIPHER_CTX *)CMS_RecipientInfo_kari_get0_ctx(param_4),
                 pEVar12 == (EVP_CIPHER_CTX *)0x0)) {
LAB_001d7444:
                bVar1 = false;
              }
              else {
                iVar2 = OBJ_obj2nid(pXVar11->algorithm);
                pcVar9 = OBJ_nid2sn(iVar2);
                pEVar13 = EVP_get_cipherbyname(pcVar9);
                if ((pEVar13 == (EVP_CIPHER *)0x0) ||
                   (((uVar14 = EVP_CIPHER_flags(pEVar13), (uVar14 & 0xf0007) != 0x10002 ||
                     (iVar2 = EVP_EncryptInit_ex(pEVar12,pEVar13,(ENGINE *)0x0,(uchar *)0x0,
                                                 (uchar *)0x0), iVar2 == 0)) ||
                    (iVar2 = EVP_CIPHER_asn1_to_param(pEVar12,pXVar11->parameter), iVar2 < 1))))
                goto LAB_001d7444;
                iVar2 = EVP_CIPHER_CTX_key_length(pEVar12);
                iVar3 = EVP_PKEY_CTX_ctrl(pEVar5,0x198,0x400,0x1007,iVar2,(void *)0x0);
                if (((iVar3 < 1) ||
                    (iVar2 = CMS_SharedInfo_encode
                                       (&local_8,pXVar11,CONCAT44(local_18._4_4_,(int)local_18),
                                        iVar2), iVar2 == 0)) ||
                   (iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,0x198,0x400,0x1009,iVar2,local_8), iVar2 < 1))
                goto LAB_001d7444;
                bVar1 = true;
                local_8 = (EVP_MD *)0x0;
              }
              X509_ALGOR_free(pXVar11);
              CRYPTO_free(local_8);
              if (bVar1) {
                return 1;
              }
              goto LAB_001d7358;
            }
          }
        }
      }
LAB_001d7340:
      ERR_put_error(0x10,0xef,0x94,"crypto/ec/ec_ameth.c",0x2da);
    }
LAB_001d7358:
    iVar3 = 0x31b;
    iVar2 = 0x96;
LAB_001d72ec:
    ERR_put_error(0x10,0xee,iVar2,"crypto/ec/ec_ameth.c",iVar3);
    return 0;
  case 8:
    *(undefined4 *)&param_4->version = 1;
    return 1;
  case 9:
    uVar17 = EVP_PKEY_get0_EC_KEY(param_1);
    uVar4 = EC_KEY_oct2key(uVar17,param_4,param_3,0);
    return uVar4;
  case 10:
    uVar17 = EVP_PKEY_get0_EC_KEY(param_1);
    uVar4 = EC_KEY_key2buf(uVar17,4,param_4,0);
    return uVar4;
  }
  return 1;
}

