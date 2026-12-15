// 功能：功能未能确认；可见对 X509_check_private_key、ERR_put_error 的调用。
// rea decompile_all
// name: CMS_add1_signer
// address: 0x1b71e0
// body: available
// range: 0x1b71e0-0x1b762f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CMS_SignerInfo *
CMS_add1_signer(CMS_ContentInfo *cms,X509 *signer,EVP_PKEY *pk,EVP_MD *md,uint flags)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ASN1_VALUE *si;
  long lVar5;
  char *name;
  X509_ALGOR *pXVar6;
  stack_st_CMS_SignerInfo *psVar7;
  CMS_SignerInfo *si_00;
  ASN1_OBJECT *oid;
  void *bytes;
  EVP_PKEY_CTX *ctx;
  undefined8 uVar8;
  ASN1_OBJECT *local_8;
  
  iVar1 = X509_check_private_key(signer,pk);
  if (iVar1 == 0) {
    ERR_put_error(0x2e,0x66,0x88,"crypto/cms/cms_sd.c",0xe6);
    return (CMS_SignerInfo *)0x0;
  }
  piVar4 = (int *)FUN_001b5fec(cms);
  if (piVar4 == (int *)0x0) {
    si = (ASN1_VALUE *)0x0;
    goto LAB_001b7334;
  }
  si = ASN1_item_new((ASN1_ITEM *)&DAT_002e8268);
  if (si == (ASN1_VALUE *)0x0) goto LAB_001b73d4;
  X509_check_purpose(signer,-1,-1);
  X509_up_ref(signer);
  EVP_PKEY_up_ref(pk);
  *(X509 **)(si + 0x38) = signer;
  *(EVP_PKEY **)(si + 0x40) = pk;
  lVar5 = EVP_MD_CTX_new();
  *(long *)(si + 0x48) = lVar5;
  *(undefined8 *)(si + 0x50) = 0;
  if (lVar5 == 0) {
    iVar3 = 0xfb;
LAB_001b729c:
    iVar1 = 0x41;
LAB_001b7328:
    iVar2 = 0x66;
  }
  else {
    if ((flags >> 0x10 & 1) == 0) {
      uVar8 = 0;
      *(undefined4 *)si = 1;
    }
    else {
      iVar1 = *piVar4;
      *(undefined4 *)si = 3;
      if (iVar1 < 3) {
        *piVar4 = 3;
      }
      uVar8 = 1;
    }
    iVar1 = FUN_001b60b0(*(undefined8 *)(si + 8),signer,uVar8);
    if (iVar1 == 0) goto LAB_001b7334;
    if (md == (EVP_MD *)0x0) {
      iVar1 = EVP_PKEY_get_default_digest_nid(pk,(int *)&local_8);
      if (iVar1 < 1) goto LAB_001b7334;
      name = OBJ_nid2sn((int)local_8);
      md = EVP_get_digestbyname(name);
      if (md != (EVP_MD *)0x0) goto LAB_001b7618;
      iVar3 = 0x112;
      iVar1 = 0x80;
      goto LAB_001b7328;
    }
LAB_001b7618:
    X509_ALGOR_set_md(*(X509_ALGOR **)(si + 0x10),md);
    for (iVar1 = 0; iVar3 = OPENSSL_sk_num(*(undefined8 *)(piVar4 + 2)), iVar1 < iVar3;
        iVar1 = iVar1 + 1) {
      pXVar6 = (X509_ALGOR *)OPENSSL_sk_value(*(undefined8 *)(piVar4 + 2),iVar1);
      X509_ALGOR_get0(&local_8,(int *)0x0,(void **)0x0,pXVar6);
      iVar3 = OBJ_obj2nid(local_8);
      iVar2 = EVP_MD_type(md);
      if (iVar3 == iVar2) break;
    }
    iVar3 = OPENSSL_sk_num(*(undefined8 *)(piVar4 + 2));
    if (iVar1 == iVar3) {
      pXVar6 = X509_ALGOR_new();
      if (pXVar6 != (X509_ALGOR *)0x0) {
        X509_ALGOR_set_md(pXVar6,md);
        iVar1 = OPENSSL_sk_push(*(undefined8 *)(piVar4 + 2),pXVar6);
        if (iVar1 != 0) goto LAB_001b73dc;
        X509_ALGOR_free(pXVar6);
      }
LAB_001b73d4:
      iVar3 = 0x16d;
      goto LAB_001b729c;
    }
LAB_001b73dc:
    if (((flags >> 0x12 & 1) == 0) && (iVar1 = FUN_001b5f10(si,0), iVar1 == 0)) goto LAB_001b7334;
    if ((flags >> 8 & 1) != 0) {
LAB_001b73f4:
      if (((flags >> 1 & 1) != 0) || (iVar1 = CMS_add1_cert(cms,signer), iVar1 != 0)) {
        if ((flags & 0x40000) != 0) {
          if ((flags & 0x100) == 0) {
            iVar1 = EVP_DigestSignInit(*(EVP_MD_CTX **)(si + 0x48),(EVP_PKEY_CTX **)(si + 0x50),md,
                                       (ENGINE *)0x0,pk);
          }
          else {
            ctx = EVP_PKEY_CTX_new(*(EVP_PKEY **)(si + 0x40),(ENGINE *)0x0);
            *(EVP_PKEY_CTX **)(si + 0x50) = ctx;
            if ((ctx == (EVP_PKEY_CTX *)0x0) || (iVar1 = EVP_PKEY_sign_init(ctx), iVar1 < 1))
            goto LAB_001b7334;
            iVar1 = EVP_PKEY_CTX_ctrl(*(EVP_PKEY_CTX **)(si + 0x50),-1,0xf8,1,0,md);
          }
          if (iVar1 < 1) goto LAB_001b7334;
        }
        if (*(long *)(piVar4 + 10) == 0) {
          uVar8 = OPENSSL_sk_new_null();
          *(undefined8 *)(piVar4 + 10) = uVar8;
        }
        if ((*(long *)(piVar4 + 10) != 0) &&
           (iVar1 = OPENSSL_sk_push(*(long *)(piVar4 + 10),si), iVar1 != 0)) {
          return (CMS_SignerInfo *)si;
        }
      }
      goto LAB_001b73d4;
    }
    if (*(long *)(si + 0x18) == 0) {
      lVar5 = OPENSSL_sk_new_null();
      *(long *)(si + 0x18) = lVar5;
      if (lVar5 == 0) goto LAB_001b73d4;
    }
    if ((flags >> 9 & 1) == 0) {
      local_8 = (ASN1_OBJECT *)0x0;
      iVar3 = CMS_add_standard_smimecap((stack_st_X509_ALGOR **)&local_8);
      iVar1 = 0;
      if (iVar3 != 0) {
        iVar1 = CMS_add_smimecap((CMS_SignerInfo *)si,(stack_st_X509_ALGOR *)local_8);
      }
      OPENSSL_sk_pop_free(local_8,X509_ALGOR_free);
      if (iVar1 == 0) goto LAB_001b73d4;
    }
    if ((flags >> 0xf & 1) == 0) goto LAB_001b73f4;
    psVar7 = CMS_get0_SignerInfos(cms);
    for (iVar1 = 0; iVar3 = OPENSSL_sk_num(psVar7), iVar1 < iVar3; iVar1 = iVar1 + 1) {
      si_00 = (CMS_SignerInfo *)OPENSSL_sk_value(psVar7,iVar1);
      if (((si != (ASN1_VALUE *)si_00) && (iVar3 = CMS_signed_get_attr_count(si_00), -1 < iVar3)) &&
         (iVar3 = OBJ_cmp((ASN1_OBJECT *)**(undefined8 **)(si + 0x10),
                          (ASN1_OBJECT *)**(undefined8 **)(si_00 + 0x10)), iVar3 == 0)) {
        oid = OBJ_nid2obj(0x33);
        bytes = CMS_signed_get0_data_by_OBJ(si_00,oid,-3,4);
        if (bytes == (void *)0x0) {
          iVar3 = 0x88;
          iVar1 = 0x72;
          goto LAB_001b755c;
        }
        iVar1 = CMS_signed_add1_attr_by_NID((CMS_SignerInfo *)si,0x33,4,bytes,-1);
        if ((iVar1 == 0) ||
           (((flags & 0x44000) == 0 &&
            (iVar1 = CMS_SignerInfo_sign((CMS_SignerInfo *)si), iVar1 == 0)))) goto LAB_001b7334;
        goto LAB_001b73f4;
      }
    }
    iVar3 = 0x93;
    iVar1 = 0x83;
LAB_001b755c:
    iVar2 = 0x6c;
  }
  ERR_put_error(0x2e,iVar2,iVar1,"crypto/cms/cms_sd.c",iVar3);
LAB_001b7334:
  ASN1_item_free(si,(ASN1_ITEM *)&DAT_002e8268);
  return (CMS_SignerInfo *)0x0;
}

