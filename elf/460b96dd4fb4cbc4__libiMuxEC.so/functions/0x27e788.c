// 功能：功能未能确认；可见对 cms_get0_enveloped、ERR_put_error 的调用。
// rea decompile_all
// name: CMS_add0_recipient_password
// address: 0x27e788
// body: available
// range: 0x27e788-0x27eb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CMS_RecipientInfo *
CMS_add0_recipient_password
          (CMS_ContentInfo *cms,int iter,int wrap_nid,int pbe_nid,uchar *pass,ssize_t passlen,
          EVP_CIPHER *kekciph)

{
  int iVar1;
  long lVar2;
  X509_ALGOR *pXVar3;
  EVP_CIPHER *ctx;
  ASN1_OBJECT *pAVar4;
  ASN1_VALUE *val;
  ASN1_VALUE *pAVar5;
  ASN1_TYPE *pAVar6;
  X509_ALGOR *pXVar7;
  ASN1_STRING *pAVar8;
  _STACK *st;
  long lVar9;
  long lVar10;
  int iVar11;
  uchar auStack_b8 [16];
  EVP_CIPHER_CTX EStack_a8;
  
  lVar2 = cms_get0_enveloped();
  if (lVar2 == 0) {
    return (CMS_RecipientInfo *)0x0;
  }
  if (wrap_nid < 1) {
    if ((kekciph == (EVP_CIPHER *)0x0) &&
       (kekciph = *(EVP_CIPHER **)(*(long *)(lVar2 + 0x18) + 0x18), kekciph == (EVP_CIPHER *)0x0))
    goto LAB_0027e928;
  }
  else {
    if ((kekciph == (EVP_CIPHER *)0x0) &&
       (kekciph = *(EVP_CIPHER **)(*(long *)(lVar2 + 0x18) + 0x18), kekciph == (EVP_CIPHER *)0x0)) {
LAB_0027e928:
      iVar11 = 0x71;
      iVar1 = 0x7e;
LAB_0027e9b0:
      ERR_put_error(0x2e,0xa5,iVar1,"cms_pwri.c",iVar11);
      return (CMS_RecipientInfo *)0x0;
    }
    if (wrap_nid != 0x37d) {
      iVar11 = 0x76;
      iVar1 = 0xb3;
      goto LAB_0027e9b0;
    }
  }
  pXVar3 = X509_ALGOR_new();
  if (pXVar3 == (X509_ALGOR *)0x0) {
LAB_0027e944:
    ERR_put_error(0x2e,0xa5,0x41,"cms_pwri.c",0xcd);
    EVP_CIPHER_CTX_cleanup(&EStack_a8);
LAB_0027e8f4:
    if (pXVar3 == (X509_ALGOR *)0x0) {
      return (CMS_RecipientInfo *)0x0;
    }
  }
  else {
    EVP_CIPHER_CTX_init(&EStack_a8);
    iVar1 = EVP_EncryptInit_ex(&EStack_a8,kekciph,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
    if (iVar1 < 1) {
      iVar11 = 0x82;
      iVar1 = 6;
LAB_0027e97c:
      ERR_put_error(0x2e,0xa5,iVar1,"cms_pwri.c",iVar11);
    }
    else {
      iVar1 = EVP_CIPHER_CTX_iv_length(&EStack_a8);
      if (iVar1 < 1) {
LAB_0027e864:
        ctx = EVP_CIPHER_CTX_cipher(&EStack_a8);
        iVar1 = EVP_CIPHER_type(ctx);
        pAVar4 = OBJ_nid2obj(iVar1);
        pXVar3->algorithm = pAVar4;
        EVP_CIPHER_CTX_cleanup(&EStack_a8);
        val = ASN1_item_new((ASN1_ITEM *)CMS_RecipientInfo_it);
        if (val == (ASN1_VALUE *)0x0) goto LAB_0027e944;
        pAVar5 = ASN1_item_new((ASN1_ITEM *)CMS_PasswordRecipientInfo_it);
        *(ASN1_VALUE **)(val + 8) = pAVar5;
        if (pAVar5 != (ASN1_VALUE *)0x0) {
          pXVar7 = *(X509_ALGOR **)(pAVar5 + 0x10);
          *(undefined4 *)val = 3;
          X509_ALGOR_free(pXVar7);
          pXVar7 = X509_ALGOR_new();
          *(X509_ALGOR **)(pAVar5 + 0x10) = pXVar7;
          if (pXVar7 != (X509_ALGOR *)0x0) {
            pAVar4 = OBJ_nid2obj(0x37d);
            lVar10 = *(long *)(pAVar5 + 0x10);
            pXVar7->algorithm = pAVar4;
            pAVar6 = ASN1_TYPE_new();
            lVar9 = *(long *)(pAVar5 + 0x10);
            *(ASN1_TYPE **)(lVar10 + 8) = pAVar6;
            if ((*(long *)(lVar9 + 8) != 0) &&
               (pAVar8 = ASN1_item_pack(pXVar3,(ASN1_ITEM *)X509_ALGOR_it,
                                        (ASN1_OCTET_STRING **)(*(long *)(lVar9 + 8) + 8)),
               pAVar8 != (ASN1_STRING *)0x0)) {
              **(undefined4 **)(*(long *)(pAVar5 + 0x10) + 8) = 0x10;
              X509_ALGOR_free(pXVar3);
              pXVar3 = PKCS5_pbkdf2_set(iter,(uchar *)0x0,0,-1,-1);
              *(X509_ALGOR **)(pAVar5 + 8) = pXVar3;
              if (pXVar3 == (X509_ALGOR *)0x0) {
                EVP_CIPHER_CTX_cleanup(&EStack_a8);
                ASN1_item_free(val,(ASN1_ITEM *)CMS_RecipientInfo_it);
                return (CMS_RecipientInfo *)0x0;
              }
              CMS_RecipientInfo_set0_password((CMS_RecipientInfo *)val,pass,passlen);
              st = *(_STACK **)(lVar2 + 0x10);
              *(undefined8 *)pAVar5 = 0;
              pXVar3 = (X509_ALGOR *)0x0;
              iVar1 = sk_push(st,val);
              if (iVar1 != 0) {
                return (CMS_RecipientInfo *)val;
              }
            }
          }
        }
        ERR_put_error(0x2e,0xa5,0x41,"cms_pwri.c",0xcd);
        EVP_CIPHER_CTX_cleanup(&EStack_a8);
        ASN1_item_free(val,(ASN1_ITEM *)CMS_RecipientInfo_it);
        goto LAB_0027e8f4;
      }
      iVar1 = RAND_bytes(auStack_b8,iVar1);
      if (0 < iVar1) {
        iVar1 = EVP_EncryptInit_ex(&EStack_a8,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,
                                   auStack_b8);
        if (iVar1 < 1) {
          iVar11 = 0x8c;
          iVar1 = 6;
        }
        else {
          pAVar6 = ASN1_TYPE_new();
          pXVar3->parameter = pAVar6;
          if (pAVar6 == (ASN1_TYPE *)0x0) {
            iVar11 = 0x91;
            iVar1 = 0x41;
          }
          else {
            iVar1 = EVP_CIPHER_param_to_asn1(&EStack_a8,pAVar6);
            if (0 < iVar1) goto LAB_0027e864;
            iVar11 = 0x96;
            iVar1 = 0x66;
          }
        }
        goto LAB_0027e97c;
      }
    }
    EVP_CIPHER_CTX_cleanup(&EStack_a8);
  }
  X509_ALGOR_free(pXVar3);
  return (CMS_RecipientInfo *)0x0;
}

