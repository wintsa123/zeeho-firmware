// 功能：功能未能确认；可见对 EVP_MD_CTX_md、EVP_PKEY_CTX_get0_pkey 的调用。
// rea decompile_all
// name: ASN1_item_sign_ctx
// address: 0x2bb660
// body: available
// range: 0x2bb660-0x2bb987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_item_sign_ctx(ASN1_ITEM *it,X509_ALGOR *algor1,X509_ALGOR *algor2,
                      ASN1_BIT_STRING *signature,void *asn,EVP_MD_CTX *ctx)

{
  int iVar1;
  EVP_MD *md;
  EVP_PKEY *pkey;
  EVP_PKEY_ASN1_METHOD *pEVar2;
  uchar *sigret;
  ASN1_OBJECT *pAVar3;
  size_t len;
  ulong cnt;
  int local_14;
  uchar *local_10;
  size_t local_8;
  
  local_10 = (uchar *)0x0;
  local_8 = 0;
  md = EVP_MD_CTX_md(ctx);
  pkey = EVP_PKEY_CTX_get0_pkey(ctx->pctx);
  if (md == (EVP_MD *)0x0 || pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0xd,0xdc,0xd9,"a_sign.c",0xf7);
    return 0;
  }
  pEVar2 = pkey->ameth;
  if (*(code **)(pEVar2 + 200) == (code *)0x0) {
    if (((uint)md->flags >> 2 & 1) == 0) {
LAB_002bb92c:
      local_14 = md->pkey_type;
    }
    else {
LAB_002bb89c:
      iVar1 = EVP_MD_type(md);
      iVar1 = OBJ_find_sigid_by_algs(&local_14,iVar1,*(int *)pkey->ameth);
      if (iVar1 == 0) {
LAB_002bb8c4:
        ERR_put_error(0xd,0xdc,0xc6,"a_sign.c",0x114);
        return 0;
      }
      pEVar2 = pkey->ameth;
    }
    iVar1 = 5;
    if ((*(ulong *)(pEVar2 + 8) & 4) == 0) {
      iVar1 = -1;
    }
    if (algor1 != (X509_ALGOR *)0x0) {
      pAVar3 = OBJ_nid2obj(local_14);
      X509_ALGOR_set0(algor1,pAVar3,iVar1,(void *)0x0);
    }
    if (algor2 != (X509_ALGOR *)0x0) {
      pAVar3 = OBJ_nid2obj(local_14);
      X509_ALGOR_set0(algor2,pAVar3,iVar1,(void *)0x0);
    }
LAB_002bb6f4:
    iVar1 = ASN1_item_i2d(asn,&local_10,it);
    cnt = (ulong)iVar1;
    iVar1 = EVP_PKEY_size(pkey);
    len = (size_t)iVar1;
    local_8 = len;
    sigret = CRYPTO_malloc(iVar1,"a_sign.c",0x128);
    if (sigret == (uchar *)0x0 || local_10 == (uchar *)0x0) {
      local_8 = 0;
      ERR_put_error(0xd,0xdc,0x41,"a_sign.c",299);
      EVP_MD_CTX_cleanup(ctx);
      if (local_10 != (uchar *)0x0) goto LAB_002bb76c;
      goto LAB_002bb77c;
    }
    iVar1 = EVP_DigestUpdate(ctx,local_10,cnt);
    if ((iVar1 != 0) && (iVar1 = EVP_DigestSignFinal(ctx,sigret,&local_8), iVar1 != 0)) {
      if (signature->data != (uchar *)0x0) {
        CRYPTO_free(signature->data);
      }
      signature->length = (int)local_8;
      signature->data = sigret;
      signature->flags = signature->flags & 0xfffffffffffffff0U | 8;
      goto LAB_002bb7c0;
    }
    local_8 = 0;
    ERR_put_error(0xd,0xdc,6,"a_sign.c",0x132);
    EVP_MD_CTX_cleanup(ctx);
    if (local_10 != (uchar *)0x0) goto LAB_002bb76c;
  }
  else {
    iVar1 = (**(code **)(pEVar2 + 200))(ctx,it,asn,algor1,algor2,signature);
    if (iVar1 == 1) {
      local_8 = (size_t)signature->length;
      len = 0;
      cnt = 0;
LAB_002bb7c0:
      EVP_MD_CTX_cleanup(ctx);
      sigret = (uchar *)0x0;
      if (local_10 == (uchar *)0x0) goto LAB_002bb794;
    }
    else {
      if (0 < iVar1) {
        if (iVar1 == 2) {
          pEVar2 = pkey->ameth;
          if (((uint)md->flags >> 2 & 1) != 0) {
            if (pEVar2 == (EVP_PKEY_ASN1_METHOD *)0x0) goto LAB_002bb8c4;
            goto LAB_002bb89c;
          }
          goto LAB_002bb92c;
        }
        goto LAB_002bb6f4;
      }
      ERR_put_error(0xd,0xdc,6,"a_sign.c",0x107);
      EVP_MD_CTX_cleanup(ctx);
      if (local_10 == (uchar *)0x0) goto LAB_002bb794;
      len = 0;
      cnt = 0;
      sigret = (uchar *)0x0;
    }
LAB_002bb76c:
    OPENSSL_cleanse(local_10,cnt & 0xffffffff);
    CRYPTO_free(local_10);
LAB_002bb77c:
    if (sigret == (uchar *)0x0) goto LAB_002bb794;
  }
  OPENSSL_cleanse(sigret,len);
  CRYPTO_free(sigret);
LAB_002bb794:
  return (int)local_8;
}

