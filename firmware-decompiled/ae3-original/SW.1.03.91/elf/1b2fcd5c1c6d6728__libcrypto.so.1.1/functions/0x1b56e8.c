// 功能：功能未能确认；可见对 ERR_put_error、X509_ALGOR_new 的调用。
// rea decompile_all
// name: CMS_add0_recipient_password
// address: 0x1b56e8
// body: available
// range: 0x1b56e8-0x1b59eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CMS_RecipientInfo *
CMS_add0_recipient_password
          (CMS_ContentInfo *cms,int iter,int wrap_nid,int pbe_nid,uchar *pass,ssize_t passlen,
          EVP_CIPHER *kekciph)

{
  int iVar1;
  long lVar2;
  X509_ALGOR *a;
  EVP_CIPHER_CTX *ctx;
  ASN1_TYPE *pAVar3;
  EVP_CIPHER *ctx_00;
  ASN1_OBJECT *pAVar4;
  ASN1_VALUE *pAVar5;
  X509_ALGOR *pXVar6;
  ASN1_STRING *pAVar7;
  undefined8 uVar8;
  int reason;
  ASN1_VALUE *ri;
  long lVar9;
  uchar auStack_10 [16];
  
  lVar2 = FUN_001b2454();
  if (lVar2 == 0) {
    return (CMS_RecipientInfo *)0x0;
  }
  if (wrap_nid < 1) {
    if (kekciph == (EVP_CIPHER *)0x0) {
      wrap_nid = 0x37d;
      goto LAB_001b572c;
    }
  }
  else {
    if (kekciph == (EVP_CIPHER *)0x0) {
LAB_001b572c:
      kekciph = *(EVP_CIPHER **)(*(long *)(lVar2 + 0x18) + 0x18);
      if (kekciph == (EVP_CIPHER *)0x0) {
        ERR_put_error(0x2e,0xa5,0x7e,"crypto/cms/cms_pwri.c",0x44);
        return (CMS_RecipientInfo *)0x0;
      }
    }
    if (wrap_nid != 0x37d) {
      ERR_put_error(0x2e,0xa5,0xb3,"crypto/cms/cms_pwri.c",0x49);
      return (CMS_RecipientInfo *)0x0;
    }
  }
  a = X509_ALGOR_new();
  if (a == (X509_ALGOR *)0x0) {
    ri = (ASN1_VALUE *)0x0;
    goto LAB_001b59b4;
  }
  ctx = EVP_CIPHER_CTX_new();
  iVar1 = EVP_EncryptInit_ex(ctx,kekciph,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
  if (iVar1 < 1) {
    iVar1 = 0x55;
LAB_001b57d0:
    reason = 6;
LAB_001b57dc:
    ERR_put_error(0x2e,0xa5,reason,"crypto/cms/cms_pwri.c",iVar1);
  }
  else {
    iVar1 = EVP_CIPHER_CTX_iv_length(ctx);
    if (iVar1 < 1) {
LAB_001b58ac:
      ctx_00 = EVP_CIPHER_CTX_cipher(ctx);
      iVar1 = EVP_CIPHER_type(ctx_00);
      pAVar4 = OBJ_nid2obj(iVar1);
      a->algorithm = pAVar4;
      EVP_CIPHER_CTX_free(ctx);
      ri = ASN1_item_new((ASN1_ITEM *)&DAT_002e7e00);
      if (ri == (ASN1_VALUE *)0x0) {
LAB_001b59b4:
        ERR_put_error(0x2e,0xa5,0x41,"crypto/cms/cms_pwri.c",0xa1);
      }
      else {
        pAVar5 = ASN1_item_new((ASN1_ITEM *)&DAT_002e7e98);
        *(ASN1_VALUE **)(ri + 8) = pAVar5;
        if (pAVar5 == (ASN1_VALUE *)0x0) goto LAB_001b59b4;
        *(undefined4 *)ri = 3;
        X509_ALGOR_free(*(X509_ALGOR **)(pAVar5 + 0x10));
        pXVar6 = X509_ALGOR_new();
        *(X509_ALGOR **)(pAVar5 + 0x10) = pXVar6;
        if (pXVar6 == (X509_ALGOR *)0x0) goto LAB_001b59b4;
        pAVar4 = OBJ_nid2obj(0x37d);
        pXVar6->algorithm = pAVar4;
        lVar9 = *(long *)(pAVar5 + 0x10);
        pAVar3 = ASN1_TYPE_new();
        *(ASN1_TYPE **)(lVar9 + 8) = pAVar3;
        if ((*(long *)(*(long *)(pAVar5 + 0x10) + 8) == 0) ||
           (pAVar7 = ASN1_item_pack(a,(ASN1_ITEM *)X509_ALGOR_it,
                                    (ASN1_OCTET_STRING **)
                                    (*(long *)(*(long *)(pAVar5 + 0x10) + 8) + 8)),
           pAVar7 == (ASN1_STRING *)0x0)) goto LAB_001b59b4;
        **(undefined4 **)(*(long *)(pAVar5 + 0x10) + 8) = 0x10;
        X509_ALGOR_free(a);
        pXVar6 = PKCS5_pbkdf2_set(iter,(uchar *)0x0,0,-1,-1);
        *(X509_ALGOR **)(pAVar5 + 8) = pXVar6;
        a = (X509_ALGOR *)0x0;
        if (pXVar6 != (X509_ALGOR *)0x0) {
          CMS_RecipientInfo_set0_password((CMS_RecipientInfo *)ri,pass,passlen);
          uVar8 = *(undefined8 *)(lVar2 + 0x10);
          *(undefined4 *)pAVar5 = 0;
          iVar1 = OPENSSL_sk_push(uVar8,ri);
          if (iVar1 != 0) {
            return (CMS_RecipientInfo *)ri;
          }
          a = (X509_ALGOR *)0x0;
          goto LAB_001b59b4;
        }
      }
      ctx = (EVP_CIPHER_CTX *)0x0;
      goto LAB_001b57ec;
    }
    iVar1 = RAND_bytes(auStack_10,iVar1);
    if (0 < iVar1) {
      iVar1 = EVP_EncryptInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,auStack_10);
      if (iVar1 < 1) {
        iVar1 = 0x5f;
        goto LAB_001b57d0;
      }
      pAVar3 = ASN1_TYPE_new();
      a->parameter = pAVar3;
      if (pAVar3 == (ASN1_TYPE *)0x0) {
        iVar1 = 100;
        reason = 0x41;
      }
      else {
        iVar1 = EVP_CIPHER_param_to_asn1(ctx,pAVar3);
        if (0 < iVar1) goto LAB_001b58ac;
        iVar1 = 0x69;
        reason = 0x66;
      }
      goto LAB_001b57dc;
    }
  }
  ri = (ASN1_VALUE *)0x0;
LAB_001b57ec:
  EVP_CIPHER_CTX_free(ctx);
  if (ri != (ASN1_VALUE *)0x0) {
    ASN1_item_free(ri,(ASN1_ITEM *)&DAT_002e7e00);
  }
  X509_ALGOR_free(a);
  return (CMS_RecipientInfo *)0x0;
}

