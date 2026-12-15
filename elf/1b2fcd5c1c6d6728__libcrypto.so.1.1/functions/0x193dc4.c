// 功能：功能未能确认；可见对 DataMemoryBarrier、CRYPTO_free_ex_data 的调用。
// rea decompile_all
// name: BIO_vfree
// address: 0x193dc4
// body: available
// range: 0x193dc4-0x193dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BIO_vfree(BIO *a)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  code *pcVar5;
  
  if (a == (BIO *)0x0) {
    return 0;
  }
  puVar1 = &a->num_read;
  do {
    iVar4 = (int)*puVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar3) {
      *(int *)puVar1 = iVar4 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar4 == 1) {
    DataMemoryBarrier(2,1);
  }
  else if (0 < iVar4 + -1) {
    return 1;
  }
  if (((a->callback == (_func_603 *)0x0) && (a->cb_arg == (char *)0x0)) ||
     (iVar4 = FUN_0019380c(a,1,0,0,0,0,1,0), 0 < iVar4)) {
    if ((a->method != (BIO_METHOD *)0x0) &&
       (pcVar5 = *(code **)(a->method + 1), pcVar5 != (code *)0x0)) {
      (*pcVar5)(a);
    }
    CRYPTO_free_ex_data(0xc,a,(CRYPTO_EX_DATA *)&(a->ex_data).dummy);
    CRYPTO_THREAD_lock_free(a[1].method);
    CRYPTO_free(a);
    iVar4 = 1;
  }
  return iVar4;
}

