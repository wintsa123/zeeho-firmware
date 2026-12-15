// 功能：功能未能确认；可见对 CRYPTO_zalloc、BIO_s_mem 的调用。
// rea decompile_all
// name: OCSP_REQ_CTX_new
// address: 0x237d10
// body: available
// range: 0x237d10-0x237db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OCSP_REQ_CTX * OCSP_REQ_CTX_new(undefined8 param_1,int param_2)

{
  int num;
  OCSP_REQ_CTX *rctx;
  BIO_METHOD *type;
  BIO *pBVar1;
  void *pvVar2;
  OCSP_REQ_CTX *pOVar3;
  
  rctx = (OCSP_REQ_CTX *)CRYPTO_zalloc(0x38,"crypto/ocsp/ocsp_ht.c",0x42);
  pOVar3 = rctx;
  if (rctx != (OCSP_REQ_CTX *)0x0) {
    *(undefined8 *)(rctx + 0x30) = 0x19000;
    *(undefined4 *)rctx = 0x1000;
    type = BIO_s_mem();
    pBVar1 = BIO_new(type);
    *(undefined8 *)(rctx + 0x18) = param_1;
    *(BIO **)(rctx + 0x20) = pBVar1;
    num = 0x1000;
    if (0 < param_2) {
      num = param_2;
    }
    *(int *)(rctx + 0x10) = num;
    pvVar2 = CRYPTO_malloc(num,"crypto/ocsp/ocsp_ht.c",0x4e);
    *(void **)(rctx + 8) = pvVar2;
    if ((pvVar2 == (void *)0x0) || (*(long *)(rctx + 0x20) == 0)) {
      pOVar3 = (OCSP_REQ_CTX *)0x0;
      OCSP_REQ_CTX_free(rctx);
    }
  }
  return pOVar3;
}

