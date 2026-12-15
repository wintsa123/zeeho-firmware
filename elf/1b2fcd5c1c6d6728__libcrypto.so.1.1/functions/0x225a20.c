// 功能：功能未能确认；可见对 EVP_MD_CTX_test_flags、EVP_MD_CTX_new 的调用。
// rea decompile_all
// name: EVP_SignFinal
// address: 0x225a20
// body: available
// range: 0x225a20-0x225b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_SignFinal(EVP_MD_CTX *ctx,uchar *md,uint *s,EVP_PKEY *pkey)

{
  int iVar1;
  int iVar2;
  EVP_PKEY_CTX *ctx_00;
  EVP_MD_CTX *out;
  EVP_MD *p2;
  uint local_4c;
  size_t local_48;
  uchar auStack_40 [64];
  
  *s = 0;
  local_4c = 0;
  iVar1 = EVP_MD_CTX_test_flags(ctx,0x200);
  if (iVar1 == 0) {
    out = (EVP_MD_CTX *)EVP_MD_CTX_new();
    if (out == (EVP_MD_CTX *)0x0) {
      ERR_put_error(6,0x6b,0x41,"crypto/evp/p_sign.c",0x22);
      return 0;
    }
    iVar2 = EVP_MD_CTX_copy_ex(out,ctx);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = EVP_DigestFinal_ex(out,auStack_40,&local_4c);
    }
    EVP_MD_CTX_free(out);
    if (iVar1 == 0) {
      return 0;
    }
LAB_00225a6c:
    iVar1 = EVP_PKEY_size(pkey);
    local_48 = (size_t)iVar1;
    ctx_00 = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
    if (ctx_00 == (EVP_PKEY_CTX *)0x0) goto LAB_00225a90;
    iVar1 = EVP_PKEY_sign_init(ctx_00);
    if (0 < iVar1) {
      p2 = EVP_MD_CTX_md(ctx);
      iVar1 = EVP_PKEY_CTX_ctrl(ctx_00,-1,0xf8,1,0,p2);
      if ((0 < iVar1) &&
         (iVar1 = EVP_PKEY_sign(ctx_00,md,&local_48,auStack_40,(ulong)local_4c), 0 < iVar1)) {
        iVar1 = 1;
        *s = (uint)local_48;
        goto LAB_00225b78;
      }
    }
  }
  else {
    iVar1 = EVP_DigestFinal_ex(ctx,auStack_40,&local_4c);
    if (iVar1 != 0) goto LAB_00225a6c;
LAB_00225a90:
    ctx_00 = (EVP_PKEY_CTX *)0x0;
  }
  iVar1 = 0;
LAB_00225b78:
  EVP_PKEY_CTX_free(ctx_00);
  return iVar1;
}

