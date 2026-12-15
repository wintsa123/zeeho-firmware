// 功能：功能未能确认；可见对 PKCS7_SIGNER_INFO_get0_algs、PKCS7_RECIP_INFO_get0_alg 的调用。
// rea decompile_all
// name: FUN_0024f6f8
// address: 0x24f6f8
// body: available
// range: 0x24f6f8-0x24fd4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0024f6f8(long param_1,undefined4 param_2,long param_3,PKCS7_SIGNER_INFO *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ASN1_OBJECT *pAVar4;
  EVP_PKEY_CTX *pEVar5;
  X509_ALGOR *pXVar6;
  ASN1_OCTET_STRING *str;
  ASN1_STRING *pAVar7;
  undefined8 *puVar8;
  long lVar9;
  int *piVar10;
  undefined8 *puVar11;
  void *pvVar12;
  void *p2;
  int local_34;
  X509_ALGOR *local_30;
  undefined8 local_28;
  undefined8 local_20;
  ASN1_OCTET_STRING *local_18;
  undefined8 local_10;
  X509_ALGOR *local_8;
  
  local_30 = (X509_ALGOR *)0x0;
  switch(param_2) {
  case 1:
    if (param_3 == 0) {
      PKCS7_SIGNER_INFO_get0_algs(param_4,(EVP_PKEY **)0x0,(X509_ALGOR **)0x0,&local_30);
    }
    break;
  case 2:
    if (**(int **)(param_1 + 0x10) == 0x390) {
      return 0xfffffffe;
    }
    if (param_3 == 0) {
      PKCS7_RECIP_INFO_get0_alg((PKCS7_RECIP_INFO *)param_4,&local_30);
    }
    break;
  case 3:
    *(undefined4 *)&param_4->version = 0x2a0;
    return 1;
  default:
    return 0xfffffffe;
  case 5:
    if (param_3 != 0) {
      if (param_3 == 1) {
        puVar8 = (undefined8 *)CMS_SignerInfo_get0_pkey_ctx(param_4);
        CMS_SignerInfo_get0_algs
                  ((CMS_SignerInfo *)param_4,(EVP_PKEY **)0x0,(X509 **)0x0,(X509_ALGOR **)0x0,
                   &local_8);
        iVar2 = OBJ_obj2nid(local_8->algorithm);
        if (iVar2 == 0x390) {
          uVar1 = FUN_0024f4e4(0,puVar8,local_8,0);
          return uVar1;
        }
        if (*(int *)*puVar8 == 0x390) {
          ERR_put_error(4,0x9e,0x90,"crypto/rsa/rsa_ameth.c",0x2e0);
          return 0;
        }
        if (iVar2 == 6) {
          return 1;
        }
        iVar2 = OBJ_find_sigid_algs(iVar2,(int *)0x0,(int *)&local_10);
        if (iVar2 == 0) {
          return 0;
        }
        if ((int)local_10 == 6) {
          return 1;
        }
        return 0;
      }
      break;
    }
    local_10._0_4_ = 1;
    lVar9 = CMS_SignerInfo_get0_pkey_ctx(param_4);
    CMS_SignerInfo_get0_algs
              ((CMS_SignerInfo *)param_4,(EVP_PKEY **)0x0,(X509 **)0x0,(X509_ALGOR **)0x0,&local_8);
    if ((lVar9 != 0) && (iVar2 = RSA_pkey_ctx_ctrl(lVar9,0xffffffff,0x1006,0,&local_10), iVar2 < 1))
    {
      return 0;
    }
    if ((int)local_10 == 1) {
      pXVar6 = local_8;
LAB_0024f7e0:
      pAVar4 = OBJ_nid2obj(6);
      X509_ALGOR_set0(pXVar6,pAVar4,5,(void *)0x0);
      return 1;
    }
    if ((int)local_10 != 6) {
      return 0;
    }
    pvVar12 = (void *)FUN_0024f14c(lVar9);
    if (pvVar12 == (void *)0x0) {
      return 0;
    }
    pAVar4 = OBJ_nid2obj(0x390);
    iVar2 = 0x10;
    goto LAB_0024f85c;
  case 7:
    if (**(int **)(param_1 + 0x10) == 0x390) {
      return 0xfffffffe;
    }
    if (param_3 == 0) {
      local_18 = (ASN1_STRING *)0x0;
      pEVar5 = (EVP_PKEY_CTX *)CMS_RecipientInfo_get0_pkey_ctx(param_4);
      local_34 = 1;
      iVar2 = CMS_RecipientInfo_ktri_get0_algs
                        ((CMS_RecipientInfo *)param_4,(EVP_PKEY **)0x0,(X509 **)0x0,
                         (X509_ALGOR **)&local_10);
      if (iVar2 < 1) {
        return 0;
      }
      if ((pEVar5 != (EVP_PKEY_CTX *)0x0) &&
         (iVar2 = RSA_pkey_ctx_ctrl(pEVar5,0xffffffff,0x1006,0,&local_34), iVar2 < 1)) {
        return 0;
      }
      if (local_34 == 1) {
        pXVar6 = (X509_ALGOR *)CONCAT44(local_10._4_4_,(int)local_10);
        goto LAB_0024f7e0;
      }
      if (local_34 != 4) {
        return 0;
      }
      iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,6,0x300,0x100b,0,&local_28);
      if ((((iVar2 < 1) || (iVar2 = RSA_pkey_ctx_ctrl(pEVar5,0x3f8,0x1008,0,&local_20), iVar2 < 1))
          || (iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,6,0x300,0x100c,0,&local_8), iVar2 < 0)) ||
         (pvVar12 = (void *)RSA_OAEP_PARAMS_new(), pvVar12 == (void *)0x0)) {
        uVar1 = 0;
        pvVar12 = (void *)0x0;
        goto LAB_0024f9f0;
      }
      iVar3 = FUN_0024eabc(pvVar12,local_28);
      uVar1 = 0;
      if (iVar3 == 0) goto LAB_0024f9f0;
      iVar3 = FUN_0024eb18((long)pvVar12 + 8,local_20);
      uVar1 = 0;
      if (iVar3 == 0) goto LAB_0024f9f0;
      if (iVar2 == 0) {
LAB_0024fad4:
        pAVar7 = ASN1_item_pack(pvVar12,(ASN1_ITEM *)RSA_OAEP_PARAMS_it,&local_18);
        if (pAVar7 != (ASN1_STRING *)0x0) {
          pAVar4 = OBJ_nid2obj(0x397);
          uVar1 = 1;
          X509_ALGOR_set0((X509_ALGOR *)CONCAT44(local_10._4_4_,(int)local_10),pAVar4,0x10,local_18)
          ;
          local_18 = (ASN1_STRING *)0x0;
          goto LAB_0024f9f0;
        }
      }
      else {
        pXVar6 = X509_ALGOR_new();
        *(X509_ALGOR **)((long)pvVar12 + 0x10) = pXVar6;
        if ((pXVar6 != (X509_ALGOR *)0x0) &&
           (str = ASN1_OCTET_STRING_new(), str != (ASN1_OCTET_STRING *)0x0)) {
          iVar2 = ASN1_OCTET_STRING_set(str,local_8,iVar2);
          if (iVar2 == 0) {
            ASN1_OCTET_STRING_free(str);
            uVar1 = 0;
            goto LAB_0024f9f0;
          }
          pXVar6 = *(X509_ALGOR **)((long)pvVar12 + 0x10);
          pAVar4 = OBJ_nid2obj(0x3a7);
          X509_ALGOR_set0(pXVar6,pAVar4,4,str);
          goto LAB_0024fad4;
        }
      }
      uVar1 = 0;
LAB_0024f9f0:
      RSA_OAEP_PARAMS_free(pvVar12);
      ASN1_STRING_free(local_18);
      return uVar1;
    }
    if (param_3 == 1) {
      pEVar5 = (EVP_PKEY_CTX *)CMS_RecipientInfo_get0_pkey_ctx(param_4);
      if (pEVar5 == (EVP_PKEY_CTX *)0x0) {
        return 0;
      }
      iVar2 = CMS_RecipientInfo_ktri_get0_algs
                        ((CMS_RecipientInfo *)param_4,(EVP_PKEY **)0x0,(X509 **)0x0,&local_8);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      iVar2 = OBJ_obj2nid(local_8->algorithm);
      if (iVar2 == 6) {
        return 1;
      }
      if (iVar2 != 0x397) {
        ERR_put_error(4,0x9f,0xa2,"crypto/rsa/rsa_ameth.c",0x38c);
        return 0xffffffff;
      }
      puVar8 = (undefined8 *)ASN1_TYPE_unpack_sequence(RSA_OAEP_PARAMS_it,local_8->parameter);
      if (puVar8 == (undefined8 *)0x0) {
LAB_0024fbc8:
        puVar8 = (undefined8 *)0x0;
        ERR_put_error(4,0x9f,0xa1,"crypto/rsa/rsa_ameth.c",0x393);
      }
      else {
        if (puVar8[1] != 0) {
          lVar9 = FUN_0024e2e4();
          puVar8[3] = lVar9;
          if (lVar9 == 0) {
            RSA_OAEP_PARAMS_free(puVar8);
            goto LAB_0024fbc8;
          }
        }
        lVar9 = FUN_0024e280(puVar8[3]);
        if ((lVar9 != 0) && (pvVar12 = (void *)FUN_0024e280(*puVar8), pvVar12 != (void *)0x0)) {
          puVar11 = (undefined8 *)puVar8[2];
          if (puVar11 == (undefined8 *)0x0) {
            iVar2 = 0;
            p2 = (void *)0x0;
LAB_0024fc24:
            iVar3 = RSA_pkey_ctx_ctrl(pEVar5,0xffffffff,0x1001,4,0);
            if (((0 < iVar3) &&
                (iVar3 = EVP_PKEY_CTX_ctrl(pEVar5,6,0x300,0x1009,0,pvVar12), 0 < iVar3)) &&
               (iVar3 = RSA_pkey_ctx_ctrl(pEVar5,0x3f8,0x1005,0,lVar9), 0 < iVar3)) {
              iVar2 = EVP_PKEY_CTX_ctrl(pEVar5,6,0x300,0x100a,iVar2,p2);
              uVar1 = 0xffffffff;
              if (0 < iVar2) {
                uVar1 = 1;
              }
              goto LAB_0024fcb0;
            }
          }
          else {
            iVar2 = OBJ_obj2nid((ASN1_OBJECT *)*puVar11);
            if (iVar2 == 0x3a7) {
              if (*(int *)puVar11[1] == 4) {
                piVar10 = *(int **)((int *)puVar11[1] + 2);
                iVar2 = *piVar10;
                p2 = *(void **)(piVar10 + 2);
                piVar10[2] = 0;
                piVar10[3] = 0;
                goto LAB_0024fc24;
              }
              iVar3 = 0x3a6;
              iVar2 = 0xa0;
            }
            else {
              iVar3 = 0x3a2;
              iVar2 = 0xa3;
            }
            ERR_put_error(4,0x9f,iVar2,"crypto/rsa/rsa_ameth.c",iVar3);
          }
        }
      }
      uVar1 = 0xffffffff;
LAB_0024fcb0:
      RSA_OAEP_PARAMS_free(puVar8);
      return uVar1;
    }
    break;
  case 8:
    if (**(int **)(param_1 + 0x10) == 0x390) {
      return 0xfffffffe;
    }
    *(undefined4 *)&param_4->version = 0;
    return 1;
  }
  pXVar6 = local_30;
  if (local_30 != (X509_ALGOR *)0x0) {
    pAVar4 = OBJ_nid2obj(6);
    pvVar12 = (void *)0x0;
    iVar2 = 5;
    local_8 = pXVar6;
LAB_0024f85c:
    X509_ALGOR_set0(local_8,pAVar4,iVar2,pvVar12);
  }
  return 1;
}

