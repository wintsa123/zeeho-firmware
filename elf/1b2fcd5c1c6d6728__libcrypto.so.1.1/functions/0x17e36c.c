// 功能：功能未能确认；可见对 EVP_MD_CTX_md、EVP_MD_CTX_pkey_ctx 的调用。
// rea decompile_all
// name: ASN1_item_sign_ctx
// address: 0x17e36c
// body: available
// range: 0x17e36c-0x17e613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_item_sign_ctx(ASN1_ITEM *it,X509_ALGOR *algor1,X509_ALGOR *algor2,
                      ASN1_BIT_STRING *signature,void *asn,EVP_MD_CTX *ctx)

{
  int iVar1;
  EVP_MD *md;
  EVP_PKEY_CTX *ctx_00;
  EVP_PKEY *pkey;
  ASN1_OBJECT *pAVar2;
  int iVar3;
  code *pcVar4;
  uchar *puVar5;
  long lVar6;
  ulong uVar7;
  int local_14;
  uchar *local_10;
  long local_8;
  
  local_10 = (uchar *)0x0;
  local_8 = 0;
  md = EVP_MD_CTX_md(ctx);
  ctx_00 = (EVP_PKEY_CTX *)EVP_MD_CTX_pkey_ctx(ctx);
  pkey = EVP_PKEY_CTX_get0_pkey(ctx_00);
  if (pkey == (EVP_PKEY *)0x0) {
    lVar6 = 0;
    uVar7 = 0;
    ERR_put_error(0xd,0xdc,0xd9,"crypto/asn1/a_sign.c",0x94);
    puVar5 = (uchar *)0x0;
    goto LAB_0017e3e8;
  }
  if (pkey->ameth == (EVP_PKEY_ASN1_METHOD *)0x0) {
    iVar3 = 0x99;
LAB_0017e440:
    iVar1 = 0xc6;
LAB_0017e4b8:
    ERR_put_error(0xd,0xdc,iVar1,"crypto/asn1/a_sign.c",iVar3);
LAB_0017e494:
    lVar6 = 0;
    uVar7 = 0;
  }
  else {
    pcVar4 = *(code **)(pkey->ameth + 0xd0);
    if (pcVar4 != (code *)0x0) {
      iVar1 = (*pcVar4)(ctx,it,asn,algor1,algor2,signature);
      if (iVar1 != 1) {
        if (0 < iVar1) {
          if (iVar1 == 2) goto LAB_0017e454;
          goto LAB_0017e4d0;
        }
        iVar3 = 0xa9;
        iVar1 = 6;
        goto LAB_0017e4b8;
      }
      local_8 = (long)signature->length;
      goto LAB_0017e494;
    }
LAB_0017e454:
    if (md == (EVP_MD *)0x0) {
      iVar3 = 0xb2;
      iVar1 = 0xd9;
      goto LAB_0017e4b8;
    }
    iVar1 = EVP_MD_type(md);
    iVar1 = OBJ_find_sigid_by_algs(&local_14,iVar1,*(int *)pkey->ameth);
    if (iVar1 == 0) {
      iVar3 = 0xb9;
      goto LAB_0017e440;
    }
    iVar1 = 5;
    if ((*(ulong *)(pkey->ameth + 8) & 4) == 0) {
      iVar1 = -1;
    }
    if (algor1 != (X509_ALGOR *)0x0) {
      pAVar2 = OBJ_nid2obj(local_14);
      X509_ALGOR_set0(algor1,pAVar2,iVar1,(void *)0x0);
    }
    if (algor2 != (X509_ALGOR *)0x0) {
      pAVar2 = OBJ_nid2obj(local_14);
      X509_ALGOR_set0(algor2,pAVar2,iVar1,(void *)0x0);
    }
LAB_0017e4d0:
    iVar1 = ASN1_item_i2d(asn,&local_10,it);
    uVar7 = (ulong)iVar1;
    iVar1 = EVP_PKEY_size(pkey);
    lVar6 = (long)iVar1;
    local_8 = lVar6;
    puVar5 = CRYPTO_malloc(iVar1,"crypto/asn1/a_sign.c",0xcb);
    if ((local_10 == (uchar *)0x0) || (puVar5 == (uchar *)0x0)) {
      iVar3 = 0xce;
      iVar1 = 0x41;
LAB_0017e528:
      local_8 = 0;
      ERR_put_error(0xd,0xdc,iVar1,"crypto/asn1/a_sign.c",iVar3);
      goto LAB_0017e3e8;
    }
    iVar1 = EVP_DigestSign(ctx,puVar5,&local_8,local_10,uVar7);
    if (iVar1 == 0) {
      iVar3 = 0xd4;
      iVar1 = 6;
      goto LAB_0017e528;
    }
    CRYPTO_free(signature->data);
    signature->data = puVar5;
    signature->length = (int)local_8;
    signature->flags = signature->flags & 0xfffffffffffffff0U | 8;
  }
  puVar5 = (uchar *)0x0;
LAB_0017e3e8:
  CRYPTO_clear_free(local_10,uVar7 & 0xffffffff,"crypto/asn1/a_sign.c",0xe2);
  CRYPTO_clear_free(puVar5,lVar6,"crypto/asn1/a_sign.c",0xe3);
  return (int)local_8;
}

