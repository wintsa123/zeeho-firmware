// 功能：功能未能确认；可见对 EVP_MD_CTX_new、CMS_signed_get_attr_count 的调用。
// rea decompile_all
// name: CMS_SignerInfo_verify_content
// address: 0x1b6cc8
// body: available
// range: 0x1b6cc8-0x1b6ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_SignerInfo_verify_content(CMS_SignerInfo *si,BIO *chain)

{
  int iVar1;
  EVP_MD_CTX *ctx;
  ASN1_OBJECT *oid;
  uint *puVar2;
  EVP_MD *p2;
  int line;
  EVP_PKEY_CTX *ctx_00;
  uint local_44;
  uchar auStack_40 [64];
  
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    line = 0x313;
    iVar1 = 0x41;
    goto LAB_001b6d00;
  }
  iVar1 = CMS_signed_get_attr_count(si);
  if (-1 < iVar1) {
    oid = OBJ_nid2obj(0x33);
    puVar2 = CMS_signed_get0_data_by_OBJ(si,oid,-3,4);
    if (puVar2 != (uint *)0x0) goto LAB_001b6d68;
    ERR_put_error(0x2e,0x9a,0x72,"crypto/cms/cms_sd.c",0x31d);
    ctx_00 = (EVP_PKEY_CTX *)0x0;
LAB_001b6d5c:
    iVar1 = -1;
    goto LAB_001b6ec4;
  }
  puVar2 = (uint *)0x0;
LAB_001b6d68:
  iVar1 = FUN_001b4ff8(ctx,chain,*(undefined8 *)(si + 0x10));
  if (iVar1 == 0) {
LAB_001b6d7c:
    iVar1 = -1;
  }
  else {
    iVar1 = EVP_DigestFinal_ex(ctx,auStack_40,&local_44);
    if (iVar1 < 1) {
      line = 0x327;
      iVar1 = 0x93;
LAB_001b6d00:
      ERR_put_error(0x2e,0x9a,iVar1,"crypto/cms/cms_sd.c",line);
      goto LAB_001b6d7c;
    }
    if (puVar2 == (uint *)0x0) {
      p2 = EVP_MD_CTX_md(ctx);
      ctx_00 = EVP_PKEY_CTX_new(*(EVP_PKEY **)(si + 0x40),(ENGINE *)0x0);
      if (ctx_00 != (EVP_PKEY_CTX *)0x0) {
        iVar1 = EVP_PKEY_verify_init(ctx_00);
        if ((0 < iVar1) && (iVar1 = EVP_PKEY_CTX_ctrl(ctx_00,-1,0xf8,1,0,p2), 0 < iVar1)) {
          *(EVP_PKEY_CTX **)(si + 0x50) = ctx_00;
          iVar1 = FUN_001b5f10(si,1);
          if (iVar1 != 0) {
            iVar1 = EVP_PKEY_verify(ctx_00,*(uchar **)(*(int **)(si + 0x28) + 2),
                                    (long)**(int **)(si + 0x28),auStack_40,(ulong)local_44);
            if (iVar1 < 1) {
              iVar1 = 0;
              ERR_put_error(0x2e,0x9a,0x9e,"crypto/cms/cms_sd.c",0x34a);
            }
            goto LAB_001b6ec4;
          }
        }
        goto LAB_001b6d5c;
      }
      goto LAB_001b6d7c;
    }
    if (*puVar2 != local_44) {
      line = 0x330;
      iVar1 = 0x78;
      goto LAB_001b6d00;
    }
    iVar1 = memcmp(auStack_40,*(void **)(puVar2 + 2),(ulong)*puVar2);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
      ERR_put_error(0x2e,0x9a,0x9e,"crypto/cms/cms_sd.c",0x336);
    }
  }
  ctx_00 = (EVP_PKEY_CTX *)0x0;
LAB_001b6ec4:
  EVP_PKEY_CTX_free(ctx_00);
  EVP_MD_CTX_free(ctx);
  return iVar1;
}

