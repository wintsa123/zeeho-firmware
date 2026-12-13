// 功能：功能未能确认；可见对 X509_check_private_key、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002d0064
// address: 0x2d0064
// body: available
// range: 0x2d0064-0x2d0067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_VALUE *
FUN_002d0064(CMS_ContentInfo *param_1,X509 *param_2,EVP_PKEY *param_3,EVP_MD *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ASN1_VALUE *pAVar4;
  EVP_PKEY_CTX *ctx;
  _STACK *p_Var5;
  char *name;
  CMS_SignerInfo *si;
  ASN1_OBJECT *pAVar6;
  void *bytes;
  X509_ALGOR *pXVar7;
  long lVar8;
  undefined8 uVar9;
  code *pcVar10;
  undefined8 *puVar11;
  long *plVar12;
  uint uStack_30;
  ASN1_OBJECT *pAStack_8;
  
  iVar1 = X509_check_private_key(param_2,param_3);
  if (iVar1 == 0) {
    ERR_put_error(0x2e,0x66,0x88,"cms_sd.c",0x114);
    return (ASN1_VALUE *)0x0;
  }
  if (*(long *)(param_1 + 8) == 0) {
    pAVar4 = ASN1_item_new((ASN1_ITEM *)CMS_SignedData_it);
    *(ASN1_VALUE **)(param_1 + 8) = pAVar4;
    if (pAVar4 == (ASN1_VALUE *)0x0) {
      ERR_put_error(0x2e,0x95,0x41,"cms_sd.c",0x53);
      return (ASN1_VALUE *)0x0;
    }
    *(undefined8 *)pAVar4 = 1;
    puVar11 = *(undefined8 **)(pAVar4 + 0x10);
    pAVar6 = OBJ_nid2obj(0x15);
    lVar8 = *(long *)(*(long *)(param_1 + 8) + 0x10);
    *puVar11 = pAVar6;
    pAVar6 = *(ASN1_OBJECT **)param_1;
    *(undefined4 *)(lVar8 + 0x10) = 1;
    ASN1_OBJECT_free(pAVar6);
    pAVar6 = OBJ_nid2obj(0x16);
    plVar12 = *(long **)(param_1 + 8);
    *(ASN1_OBJECT **)param_1 = pAVar6;
  }
  else {
    iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)param_1);
    if (iVar1 != 0x16) {
      ERR_put_error(0x2e,0x85,0x6c,"cms_sd.c",0x48);
      return (ASN1_VALUE *)0x0;
    }
    plVar12 = *(long **)(param_1 + 8);
  }
  if (plVar12 == (long *)0x0) {
    return (ASN1_VALUE *)0x0;
  }
  pAVar4 = ASN1_item_new((ASN1_ITEM *)CMS_SignerInfo_it);
  if (pAVar4 == (ASN1_VALUE *)0x0) {
    ERR_put_error(0x2e,0x66,0x41,"cms_sd.c",0x195);
    return (ASN1_VALUE *)0x0;
  }
  X509_check_purpose(param_2,-1,-1);
  CRYPTO_add_lock(&param_3->references,1,10,"cms_sd.c",0x11f);
  CRYPTO_add_lock(&param_2->references,1,3,"cms_sd.c",0x120);
  *(X509 **)(pAVar4 + 0x38) = param_2;
  *(EVP_PKEY **)(pAVar4 + 0x40) = param_3;
  EVP_MD_CTX_init((EVP_MD_CTX *)(pAVar4 + 0x48));
  *(undefined8 *)(pAVar4 + 0x78) = 0;
  if ((param_5 >> 0x10 & 1) == 0) {
    uVar9 = 0;
    *(undefined8 *)pAVar4 = 1;
  }
  else {
    lVar8 = *plVar12;
    *(undefined8 *)pAVar4 = 3;
    uVar9 = 1;
    if (lVar8 < 3) {
      *plVar12 = 3;
    }
  }
  iVar1 = cms_set1_SignerIdentifier(*(undefined8 *)(pAVar4 + 8),param_2,uVar9);
  if (iVar1 == 0) goto LAB_002d0238;
  if (param_4 == (EVP_MD *)0x0) {
    iVar1 = EVP_PKEY_get_default_digest_nid(param_3,(int *)&pAStack_8);
    if (iVar1 < 1) goto LAB_002d0238;
    name = OBJ_nid2sn((int)pAStack_8);
    param_4 = EVP_get_digestbyname(name);
    if (param_4 == (EVP_MD *)0x0) {
      ERR_put_error(0x2e,0x66,0x80,"cms_sd.c",0x13a);
      goto LAB_002d0238;
    }
  }
  cms_DigestAlgorithm_set(*(undefined8 *)(pAVar4 + 0x10),param_4);
  for (iVar1 = 0; iVar2 = sk_num((_STACK *)plVar12[1]), iVar1 < iVar2; iVar1 = iVar1 + 1) {
    pXVar7 = sk_value((_STACK *)plVar12[1],iVar1);
    X509_ALGOR_get0(&pAStack_8,(int *)0x0,(void **)0x0,pXVar7);
    iVar2 = OBJ_obj2nid(pAStack_8);
    iVar3 = EVP_MD_type(param_4);
    if (iVar2 == iVar3) break;
  }
  iVar2 = sk_num((_STACK *)plVar12[1]);
  if (iVar2 == iVar1) {
    pXVar7 = X509_ALGOR_new();
    if (pXVar7 != (X509_ALGOR *)0x0) {
      cms_DigestAlgorithm_set(pXVar7,param_4);
      iVar1 = sk_push((_STACK *)plVar12[1],pXVar7);
      if (iVar1 != 0) goto LAB_002d01dc;
      X509_ALGOR_free(pXVar7);
    }
    goto LAB_002d035c;
  }
LAB_002d01dc:
  if ((param_5 >> 0x12 & 1) == 0) {
    lVar8 = *(long *)(*(long *)(pAVar4 + 0x40) + 0x10);
    if ((lVar8 != 0) && (pcVar10 = *(code **)(lVar8 + 0xa8), pcVar10 != (code *)0x0)) {
      iVar1 = (*pcVar10)(*(long *)(pAVar4 + 0x40),5,0,pAVar4);
      if (iVar1 == -2) {
        ERR_put_error(0x2e,0xaa,0x7d,"cms_sd.c",0x100);
        goto LAB_002d0238;
      }
      if (iVar1 < 1) {
        ERR_put_error(0x2e,0xaa,0x6f,"cms_sd.c",0x104);
        goto LAB_002d0238;
      }
    }
  }
  uStack_30 = param_5 & 0x100;
  if ((param_5 >> 8 & 1) == 0) {
    if (*(long *)(pAVar4 + 0x18) == 0) {
      p_Var5 = sk_new_null();
      *(_STACK **)(pAVar4 + 0x18) = p_Var5;
      if (p_Var5 == (_STACK *)0x0) goto LAB_002d035c;
      if ((param_5 >> 9 & 1) == 0) goto LAB_002d0480;
joined_r0x002d01fc:
      if ((param_5 >> 0xf & 1) != 0) {
        p_Var5 = &CMS_get0_SignerInfos(param_1)->stack;
        iVar1 = 0;
        do {
          iVar3 = sk_num(p_Var5);
          iVar2 = iVar1 + 1;
          if (iVar3 <= iVar1) {
            ERR_put_error(0x2e,0x6c,0x83,"cms_sd.c",0xc1);
            goto LAB_002d0238;
          }
          si = sk_value(p_Var5,iVar1);
          iVar1 = iVar2;
        } while (((pAVar4 == (ASN1_VALUE *)si) || (iVar2 = CMS_signed_get_attr_count(si), iVar2 < 0)
                 ) || (iVar2 = OBJ_cmp((ASN1_OBJECT *)**(undefined8 **)(pAVar4 + 0x10),
                                       (ASN1_OBJECT *)**(undefined8 **)(si + 0x10)), iVar2 != 0));
        pAVar6 = OBJ_nid2obj(0x33);
        bytes = CMS_signed_get0_data_by_OBJ(si,pAVar6,-3,4);
        if (bytes == (void *)0x0) {
          ERR_put_error(0x2e,0x6c,0x72,"cms_sd.c",0xb6);
          goto LAB_002d0238;
        }
        iVar1 = CMS_signed_add1_attr_by_NID((CMS_SignerInfo *)pAVar4,0x33,4,bytes,-1);
        if ((iVar1 == 0) ||
           (((param_5 & 0x44000) == 0 &&
            (iVar1 = CMS_SignerInfo_sign((CMS_SignerInfo *)pAVar4), iVar1 == 0))))
        goto LAB_002d0238;
      }
      goto LAB_002d0200;
    }
    if ((param_5 >> 9 & 1) != 0) goto joined_r0x002d01fc;
LAB_002d0480:
    pAStack_8 = (ASN1_OBJECT *)0x0;
    iVar1 = CMS_add_standard_smimecap((stack_st_X509_ALGOR **)&pAStack_8);
    if (iVar1 == 0) {
      sk_pop_free((_STACK *)pAStack_8,X509_ALGOR_free);
    }
    else {
      iVar1 = CMS_add_smimecap((CMS_SignerInfo *)pAVar4,(stack_st_X509_ALGOR *)pAStack_8);
      sk_pop_free((_STACK *)pAStack_8,X509_ALGOR_free);
      if (iVar1 != 0) goto joined_r0x002d01fc;
    }
  }
  else {
LAB_002d0200:
    if (((param_5 >> 1 & 1) != 0) || (iVar1 = CMS_add1_cert(param_1,param_2), iVar1 != 0)) {
      if ((param_5 & 0x40000) != 0) {
        if (uStack_30 == 0) {
          iVar1 = EVP_DigestSignInit((EVP_MD_CTX *)(pAVar4 + 0x48),(EVP_PKEY_CTX **)(pAVar4 + 0x78),
                                     param_4,(ENGINE *)0x0,param_3);
        }
        else {
          ctx = EVP_PKEY_CTX_new(*(EVP_PKEY **)(pAVar4 + 0x40),(ENGINE *)0x0);
          *(EVP_PKEY_CTX **)(pAVar4 + 0x78) = ctx;
          if ((ctx == (EVP_PKEY_CTX *)0x0) || (iVar1 = EVP_PKEY_sign_init(ctx), iVar1 < 1))
          goto LAB_002d0238;
          iVar1 = EVP_PKEY_CTX_ctrl(*(EVP_PKEY_CTX **)(pAVar4 + 0x78),-1,0xf8,1,0,param_4);
        }
        if (iVar1 < 1) goto LAB_002d0238;
      }
      p_Var5 = (_STACK *)plVar12[5];
      if (p_Var5 == (_STACK *)0x0) {
        p_Var5 = sk_new_null();
        plVar12[5] = (long)p_Var5;
        if (p_Var5 == (_STACK *)0x0) goto LAB_002d035c;
      }
      iVar1 = sk_push(p_Var5,pAVar4);
      if (iVar1 != 0) {
        return pAVar4;
      }
    }
  }
LAB_002d035c:
  ERR_put_error(0x2e,0x66,0x41,"cms_sd.c",0x195);
LAB_002d0238:
  ASN1_item_free(pAVar4,(ASN1_ITEM *)CMS_SignerInfo_it);
  return (ASN1_VALUE *)0x0;
}

