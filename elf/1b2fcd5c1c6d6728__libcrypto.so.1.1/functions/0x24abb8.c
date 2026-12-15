// 功能：功能未能确认；可见对 CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock 的调用。
// rea decompile_all
// name: RAND_get_rand_method
// address: 0x24abb8
// body: available
// range: 0x24abb8-0x24ac5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RAND_METHOD * RAND_get_rand_method(void)

{
  int iVar1;
  ENGINE *e;
  RAND_METHOD *pRVar2;
  
  iVar1 = CRYPTO_THREAD_run_once(&DAT_00310b20,FUN_0024a2a0);
  if ((iVar1 == 0) || (DAT_00310b1c == 0)) {
    pRVar2 = (RAND_METHOD *)0x0;
  }
  else {
    CRYPTO_THREAD_write_lock(DAT_00310b08);
    if ((RAND_METHOD *)DAT_00310b30 == (RAND_METHOD *)0x0) {
      e = ENGINE_get_default_RAND();
      if ((e == (ENGINE *)0x0) || (pRVar2 = ENGINE_get_RAND(e), pRVar2 == (RAND_METHOD *)0x0)) {
        ENGINE_finish(e);
        DAT_00310b30 = &PTR_LAB_0030dff0;
      }
      else {
        DAT_00310b28 = e;
        DAT_00310b30 = &pRVar2->seed;
      }
    }
    pRVar2 = (RAND_METHOD *)DAT_00310b30;
    CRYPTO_THREAD_unlock(DAT_00310b08);
  }
  return pRVar2;
}

