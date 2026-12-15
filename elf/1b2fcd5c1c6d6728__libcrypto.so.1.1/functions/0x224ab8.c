// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// rea decompile_all
// name: EVP_PKEY_new
// address: 0x224ab8
// body: available
// range: 0x224ab8-0x224b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_new(void)

{
  EVP_PKEY *ptr;
  long lVar1;
  EVP_PKEY *pEVar2;
  
  ptr = (EVP_PKEY *)CRYPTO_zalloc(0x48,"crypto/evp/p_lib.c",0x8e);
  pEVar2 = ptr;
  if (ptr == (EVP_PKEY *)0x0) {
    ERR_put_error(6,0x6a,0x41,"crypto/evp/p_lib.c",0x91);
  }
  else {
    ptr->type = 0;
    ptr->save_type = 0;
    ptr->references = 1;
    *(undefined4 *)&ptr->attributes = 1;
    lVar1 = CRYPTO_THREAD_lock_new();
    *(long *)&ptr[1].references = lVar1;
    if (lVar1 == 0) {
      ERR_put_error(6,0x6a,0x41,"crypto/evp/p_lib.c",0x9a);
      pEVar2 = (EVP_PKEY *)0x0;
      CRYPTO_free(ptr);
    }
  }
  return pEVar2;
}

