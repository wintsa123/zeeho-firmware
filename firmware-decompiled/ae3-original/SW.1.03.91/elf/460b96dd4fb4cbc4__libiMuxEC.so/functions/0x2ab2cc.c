// 功能：功能未能确认；可见对 PKCS7_SIGNER_INFO_get0_algs、PKCS7_RECIP_INFO_get0_alg 的调用。
// rea decompile_all
// name: FUN_002ab2cc
// address: 0x2ab2cc
// body: available
// range: 0x2ab2cc-0x2ab2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002ab2cc(undefined8 param_1,int param_2,long param_3,PKCS7_SIGNER_INFO *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  EVP_PKEY_CTX *pEVar5;
  void *pvVar6;
  ASN1_OBJECT *pAVar7;
  ASN1_OCTET_STRING *str;
  int *piVar8;
  RSA_PSS_PARAMS *a;
  X509_ALGOR *a_00;
  char *pcVar9;
  EVP_MD *pEVar10;
  EVP_MD *pEVar11;
  long lVar12;
  ASN1_STRING *pAVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  X509_ALGOR *pXVar16;
  int iStack_34;
  X509_ALGOR *pXStack_30;
  EVP_MD *pEStack_28;
  undefined8 uStack_20;
  ASN1_OCTET_STRING *pAStack_18;
  EVP_MD *pEStack_10;
  EVP_MD *pEStack_8;
  
  pXStack_30 = (X509_ALGOR *)0x0;
  if (param_2 == 3) {
    *(undefined4 *)&param_4->version = 0x2a0;
    return 1;
  }
  if (param_2 < 4) {
    if (param_2 == 1) {
      if (param_3 != 0) {
        return 1;
      }
      PKCS7_SIGNER_INFO_get0_algs(param_4,(EVP_PKEY **)0x0,(X509_ALGOR **)0x0,&pXStack_30);
    }
    else {
      if (param_2 != 2) {
        return 0xfffffffe;
      }
      if (param_3 != 0) {
        return 1;
      }
      PKCS7_RECIP_INFO_get0_alg((PKCS7_RECIP_INFO *)param_4,&pXStack_30);
    }
    pXVar16 = pXStack_30;
    if (pXStack_30 == (X509_ALGOR *)0x0) {
      return 1;
    }
    pAVar7 = OBJ_nid2obj(6);
    X509_ALGOR_set0(pXVar16,pAVar7,5,(void *)0x0);
    return 1;
  }
  if (param_2 != 7) {
    if (param_2 == 8) {
      *(undefined4 *)&param_4->version = 0;
      return 1;
    }
    if (param_2 != 5) {
      return 0xfffffffe;
    }
    if (param_3 == 0) {
      pEStack_10 = (EVP_MD *)CONCAT44(pEStack_10._4_4_,1);
      pEVar5 = (EVP_PKEY_CTX *)CMS_SignerInfo_get0_pkey_ctx(param_4);
      CMS_SignerInfo_get0_algs
                ((CMS_SignerInfo *)param_4,(EVP_PKEY **)0x0,(X509 **)0x0,(X509_ALGOR **)0x0,
                 (X509_ALGOR **)&pEStack_8);
      if ((pEVar5 != (EVP_PKEY_CTX *)0x0) &&
         (iVar1 = EVP_PKEY_CTX_ctrl(pEVar5,6,-1,0x1006,0,&pEStack_10), iVar1 < 1)) {
        return 0;
      }
      if ((int)pEStack_10 != 1) {
        if ((int)pEStack_10 != 6) {
          return 0;
        }
        pvVar6 = (void *)FUN_002aa788(pEVar5);
        if (pvVar6 == (void *)0x0) {
          return 0;
        }
        pAVar7 = OBJ_nid2obj(0x390);
        X509_ALGOR_set0((X509_ALGOR *)pEStack_8,pAVar7,0x10,pvVar6);
        return 1;
      }
      pEVar10 = pEStack_8;
LAB_002ab708:
      pAVar7 = OBJ_nid2obj(6);
      X509_ALGOR_set0((X509_ALGOR *)pEVar10,pAVar7,5,(void *)0x0);
      return 1;
    }
    if (param_3 != 1) {
      return 1;
    }
    pEVar5 = (EVP_PKEY_CTX *)CMS_SignerInfo_get0_pkey_ctx(param_4);
    CMS_SignerInfo_get0_algs
              ((CMS_SignerInfo *)param_4,(EVP_PKEY **)0x0,(X509 **)0x0,(X509_ALGOR **)0x0,
               (X509_ALGOR **)&pAStack_18);
    iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)pAStack_18);
    if (iVar1 == 6) {
      return 1;
    }
    if (iVar1 != 0x390) {
      iVar1 = OBJ_find_sigid_algs(iVar1,(int *)0x0,(int *)&pEStack_8);
      if (iVar1 == 0) {
        return 0;
      }
      if ((int)pEStack_8 == 6) {
        return 1;
      }
      return 0;
    }
    iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)pAStack_18);
    if (iVar1 != 0x390) {
      ERR_put_error(4,0xa2,0x9b,"rsa_ameth.c",0x255);
      return 0xffffffff;
    }
    piVar8 = (int *)pAStack_18->data;
    if ((piVar8 != (int *)0x0) && (*piVar8 == 0x10)) {
      pEStack_10 = *(EVP_MD **)(*(int **)(piVar8 + 2) + 2);
      a = d2i_RSA_PSS_PARAMS((RSA_PSS_PARAMS **)0x0,(uchar **)&pEStack_10,
                             (long)**(int **)(piVar8 + 2));
      if (a != (RSA_PSS_PARAMS *)0x0) {
        pXVar16 = a->maskGenAlgorithm;
        if ((pXVar16 == (X509_ALGOR *)0x0) || (pXVar16->parameter == (ASN1_TYPE *)0x0)) {
LAB_002aba18:
          a_00 = (X509_ALGOR *)0x0;
        }
        else {
          iVar1 = OBJ_obj2nid(pXVar16->algorithm);
          if ((iVar1 != 0x38f) || (pXVar16->parameter->type != 0x10)) {
            pXVar16 = a->maskGenAlgorithm;
            goto LAB_002aba18;
          }
          pAVar13 = (pXVar16->parameter->value).asn1_string;
          pEStack_8 = (EVP_MD *)pAVar13->data;
          a_00 = d2i_X509_ALGOR((X509_ALGOR **)0x0,(uchar **)&pEStack_8,(long)pAVar13->length);
          pXVar16 = a->maskGenAlgorithm;
        }
        if (pXVar16 == (X509_ALGOR *)0x0) {
          pEVar10 = EVP_sha1();
          if (pEVar10 != (EVP_MD *)0x0) goto LAB_002ab900;
          uVar15 = 0xffffffff;
        }
        else {
          iVar1 = OBJ_obj2nid(pXVar16->algorithm);
          if (iVar1 == 0x38f) {
            if (a_00 == (X509_ALGOR *)0x0) {
              ERR_put_error(4,0x9f,0x9a,"rsa_ameth.c",0x205);
              goto LAB_002ab9f0;
            }
            iVar1 = OBJ_obj2nid(a_00->algorithm);
            pcVar9 = OBJ_nid2sn(iVar1);
            pEVar10 = EVP_get_digestbyname(pcVar9);
            if (pEVar10 == (EVP_MD *)0x0) {
              ERR_put_error(4,0x9f,0x97,"rsa_ameth.c",0x20a);
              uVar15 = 0xffffffff;
              RSA_PSS_PARAMS_free(a);
              goto LAB_002ab980;
            }
LAB_002ab900:
            if (a->hashAlgorithm == (X509_ALGOR *)0x0) {
              pEVar11 = EVP_sha1();
              if (pEVar11 != (EVP_MD *)0x0) goto LAB_002ab924;
              uVar15 = 0xffffffff;
            }
            else {
              iVar1 = OBJ_obj2nid(a->hashAlgorithm->algorithm);
              pcVar9 = OBJ_nid2sn(iVar1);
              pEVar11 = EVP_get_digestbyname(pcVar9);
              if (pEVar11 == (EVP_MD *)0x0) {
                uVar15 = 0xffffffff;
                ERR_put_error(4,0x9d,0xa3,"rsa_ameth.c",0x1f5);
              }
              else {
LAB_002ab924:
                if (a->saltLength == (ASN1_INTEGER *)0x0) {
                  iVar1 = 0x14;
LAB_002ab93c:
                  if ((a->trailerField == (ASN1_INTEGER *)0x0) ||
                     (lVar12 = ASN1_INTEGER_get(a->trailerField), lVar12 == 1)) {
                    iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,-1,0xf8,0xd,0,&pEStack_8);
                    if (0 < iVar2) {
                      iVar2 = EVP_MD_type(pEVar11);
                      iVar3 = EVP_MD_type(pEStack_8);
                      if (iVar2 == iVar3) {
                        iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,6,-1,0x1001,6,(void *)0x0);
                        if (((iVar2 < 1) ||
                            (iVar1 = EVP_PKEY_CTX_ctrl(pEVar5,6,0x18,0x1002,iVar1,(void *)0x0),
                            iVar1 < 1)) ||
                           (iVar1 = EVP_PKEY_CTX_ctrl(pEVar5,6,0x3f8,0x1005,0,pEVar10), iVar1 < 1))
                        {
                          uVar15 = 0xffffffff;
                        }
                        else {
                          uVar15 = 1;
                        }
                        goto LAB_002ab974;
                      }
                      ERR_put_error(4,0xa2,0xa6,"rsa_ameth.c",0x287);
                    }
                    uVar15 = 0xffffffff;
                    goto LAB_002ab974;
                  }
                  iVar2 = 0x279;
                  iVar1 = 0x8b;
                }
                else {
                  lVar12 = ASN1_INTEGER_get(a->saltLength);
                  iVar1 = (int)lVar12;
                  if (-1 < iVar1) goto LAB_002ab93c;
                  iVar2 = 0x26e;
                  iVar1 = 0x96;
                }
                ERR_put_error(4,0xa2,iVar1,"rsa_ameth.c",iVar2);
                uVar15 = 0xffffffff;
              }
            }
          }
          else {
            uVar15 = 0xffffffff;
            ERR_put_error(4,0x9f,0x99,"rsa_ameth.c",0x201);
          }
        }
LAB_002ab974:
        RSA_PSS_PARAMS_free(a);
        if (a_00 == (X509_ALGOR *)0x0) {
          return uVar15;
        }
LAB_002ab980:
        X509_ALGOR_free(a_00);
        return uVar15;
      }
    }
    a = (RSA_PSS_PARAMS *)0x0;
    ERR_put_error(4,0xa2,0x95,"rsa_ameth.c",0x25c);
LAB_002ab9f0:
    RSA_PSS_PARAMS_free(a);
    return 0xffffffff;
  }
  if (param_3 == 0) {
    pAStack_18 = (ASN1_STRING *)0x0;
    pEVar5 = (EVP_PKEY_CTX *)CMS_RecipientInfo_get0_pkey_ctx(param_4);
    iStack_34 = 1;
    CMS_RecipientInfo_ktri_get0_algs
              ((CMS_RecipientInfo *)param_4,(EVP_PKEY **)0x0,(X509 **)0x0,(X509_ALGOR **)&pEStack_10
              );
    if ((pEVar5 != (EVP_PKEY_CTX *)0x0) &&
       (iVar1 = EVP_PKEY_CTX_ctrl(pEVar5,6,-1,0x1006,0,&iStack_34), iVar1 < 1)) {
      return 0;
    }
    if (iStack_34 == 1) {
      pEVar10 = pEStack_10;
      goto LAB_002ab708;
    }
    if (iStack_34 != 4) {
      return 0;
    }
    iVar1 = EVP_PKEY_CTX_ctrl(pEVar5,6,0x300,0x100b,0,&pEStack_28);
    if (((iVar1 < 1) || (iVar1 = EVP_PKEY_CTX_ctrl(pEVar5,6,0x3f8,0x1008,0,&uStack_20), iVar1 < 1))
       || ((iVar1 = EVP_PKEY_CTX_ctrl(pEVar5,6,0x300,0x100c,0,&pEStack_8), iVar1 < 0 ||
           (puVar14 = (undefined8 *)RSA_OAEP_PARAMS_new(), puVar14 == (undefined8 *)0x0)))) {
      uVar15 = 0;
      goto LAB_002ab754;
    }
    iVar2 = EVP_MD_type(pEStack_28);
    if (iVar2 == 0x40) {
LAB_002ab7e4:
      iVar2 = FUN_002aa600(puVar14 + 1,uStack_20);
      if (iVar2 == 0) goto LAB_002ab814;
      if (iVar1 == 0) {
LAB_002abe40:
        pAVar13 = ASN1_item_pack(puVar14,(ASN1_ITEM *)RSA_OAEP_PARAMS_it,&pAStack_18);
        if (pAVar13 == (ASN1_STRING *)0x0) goto LAB_002ab814;
        pAVar7 = OBJ_nid2obj(0x397);
        uVar15 = 1;
        X509_ALGOR_set0((X509_ALGOR *)pEStack_10,pAVar7,0x10,pAStack_18);
        pAStack_18 = (ASN1_STRING *)0x0;
      }
      else {
        str = ASN1_OCTET_STRING_new();
        pXVar16 = X509_ALGOR_new();
        puVar14[2] = pXVar16;
        if (str == (ASN1_OCTET_STRING *)0x0 || pXVar16 == (X509_ALGOR *)0x0) goto LAB_002ab814;
        iVar1 = ASN1_OCTET_STRING_set(str,pEStack_8,iVar1);
        if (iVar1 != 0) {
          pXVar16 = (X509_ALGOR *)puVar14[2];
          pAVar7 = OBJ_nid2obj(0x3a7);
          X509_ALGOR_set0(pXVar16,pAVar7,4,str);
          goto LAB_002abe40;
        }
        ASN1_OCTET_STRING_free(str);
        uVar15 = 0;
      }
    }
    else {
      pXVar16 = X509_ALGOR_new();
      *puVar14 = pXVar16;
      if (pXVar16 != (X509_ALGOR *)0x0) {
        X509_ALGOR_set_md(pXVar16,pEStack_28);
        goto LAB_002ab7e4;
      }
LAB_002ab814:
      uVar15 = 0;
    }
    RSA_OAEP_PARAMS_free(puVar14);
LAB_002ab754:
    if (pAStack_18 != (ASN1_STRING *)0x0) {
      ASN1_STRING_free(pAStack_18);
    }
    return uVar15;
  }
  if (param_3 != 1) {
    return 1;
  }
  pEVar5 = (EVP_PKEY_CTX *)CMS_RecipientInfo_get0_pkey_ctx(param_4);
  if (pEVar5 == (EVP_PKEY_CTX *)0x0) {
    return 0;
  }
  iVar1 = CMS_RecipientInfo_ktri_get0_algs
                    ((CMS_RecipientInfo *)param_4,(EVP_PKEY **)0x0,(X509 **)0x0,
                     (X509_ALGOR **)&pAStack_18);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)pAStack_18);
  if (iVar1 == 6) {
    return 1;
  }
  if (iVar1 != 0x397) {
    ERR_put_error(4,0x9e,0xa4,"rsa_ameth.c",0x32f);
    return 0xffffffff;
  }
  piVar8 = (int *)pAStack_18->data;
  if ((piVar8 != (int *)0x0) && (*piVar8 == 0x10)) {
    pEStack_10 = *(EVP_MD **)(*(int **)(piVar8 + 2) + 2);
    plVar4 = (long *)d2i_RSA_OAEP_PARAMS(0,&pEStack_10,(long)**(int **)(piVar8 + 2));
    if (plVar4 != (long *)0x0) {
      puVar14 = (undefined8 *)plVar4[1];
      if ((puVar14 == (undefined8 *)0x0) || (puVar14[1] == 0)) {
LAB_002ab9c8:
        pXVar16 = (X509_ALGOR *)0x0;
      }
      else {
        iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*puVar14);
        if ((iVar1 != 0x38f) || (*(int *)puVar14[1] != 0x10)) {
          puVar14 = (undefined8 *)plVar4[1];
          goto LAB_002ab9c8;
        }
        piVar8 = *(int **)((int *)puVar14[1] + 2);
        pEStack_8 = *(EVP_MD **)(piVar8 + 2);
        pXVar16 = d2i_X509_ALGOR((X509_ALGOR **)0x0,(uchar **)&pEStack_8,(long)*piVar8);
        puVar14 = (undefined8 *)plVar4[1];
      }
      if (puVar14 == (undefined8 *)0x0) {
        pEVar10 = EVP_sha1();
        if (pEVar10 != (EVP_MD *)0x0) goto LAB_002ab46c;
        uVar15 = 0xffffffff;
      }
      else {
        iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*puVar14);
        if (iVar1 == 0x38f) {
          if (pXVar16 == (X509_ALGOR *)0x0) {
            ERR_put_error(4,0x9f,0x9a,"rsa_ameth.c",0x205);
            goto LAB_002ab9b0;
          }
          iVar1 = OBJ_obj2nid(pXVar16->algorithm);
          pcVar9 = OBJ_nid2sn(iVar1);
          pEVar10 = EVP_get_digestbyname(pcVar9);
          if (pEVar10 == (EVP_MD *)0x0) {
            ERR_put_error(4,0x9f,0x97,"rsa_ameth.c",0x20a);
            uVar15 = 0xffffffff;
            RSA_OAEP_PARAMS_free(plVar4);
            goto LAB_002ab4d8;
          }
LAB_002ab46c:
          if ((undefined8 *)*plVar4 == (undefined8 *)0x0) {
            pEVar11 = EVP_sha1();
            if (pEVar11 != (EVP_MD *)0x0) goto LAB_002ab48c;
            uVar15 = 0xffffffff;
          }
          else {
            iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)*plVar4);
            pcVar9 = OBJ_nid2sn(iVar1);
            pEVar11 = EVP_get_digestbyname(pcVar9);
            if (pEVar11 == (EVP_MD *)0x0) {
              uVar15 = 0xffffffff;
              ERR_put_error(4,0x9d,0xa3,"rsa_ameth.c",0x1f5);
            }
            else {
LAB_002ab48c:
              puVar14 = (undefined8 *)plVar4[2];
              if (puVar14 == (undefined8 *)0x0) {
                iVar1 = 0;
                pvVar6 = (void *)0x0;
LAB_002abab4:
                iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,6,-1,0x1001,4,(void *)0x0);
                if ((((iVar2 < 1) ||
                     (iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,6,0x300,0x1009,0,pEVar11), iVar2 < 1)) ||
                    (iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,6,0x3f8,0x1005,0,pEVar10), iVar2 < 1)) ||
                   (iVar1 = EVP_PKEY_CTX_ctrl(pEVar5,6,0x300,0x100a,iVar1,pvVar6), iVar1 < 1)) {
                  uVar15 = 0xffffffff;
                }
                else {
                  uVar15 = 1;
                }
              }
              else {
                iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*puVar14);
                if (iVar1 == 0x3a7) {
                  if (*(int *)puVar14[1] == 4) {
                    piVar8 = *(int **)((int *)puVar14[1] + 2);
                    iVar1 = *piVar8;
                    pvVar6 = *(void **)(piVar8 + 2);
                    piVar8[2] = 0;
                    piVar8[3] = 0;
                    goto LAB_002abab4;
                  }
                  iVar2 = 0x348;
                  iVar1 = 0xa1;
                }
                else {
                  iVar2 = 0x344;
                  iVar1 = 0xa5;
                }
                ERR_put_error(4,0x9e,iVar1,"rsa_ameth.c",iVar2);
                uVar15 = 0xffffffff;
              }
            }
          }
        }
        else {
          uVar15 = 0xffffffff;
          ERR_put_error(4,0x9f,0x99,"rsa_ameth.c",0x201);
        }
      }
      RSA_OAEP_PARAMS_free(plVar4);
      if (pXVar16 == (X509_ALGOR *)0x0) {
        return uVar15;
      }
LAB_002ab4d8:
      X509_ALGOR_free(pXVar16);
      return uVar15;
    }
  }
  plVar4 = (long *)0x0;
  ERR_put_error(4,0x9e,0xa2,"rsa_ameth.c",0x336);
LAB_002ab9b0:
  RSA_OAEP_PARAMS_free(plVar4);
  return 0xffffffff;
}

