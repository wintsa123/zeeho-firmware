// 功能：功能未能确认；可见对 CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock 的调用。
// rea decompile_all
// name: ERR_load_ERR_strings
// address: 0x213218
// body: available
// range: 0x213218-0x213353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_ERR_strings(void)

{
  int iVar1;
  undefined8 *puVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  
  iVar1 = CRYPTO_THREAD_run_once(&DAT_0030ef48,FUN_00212fe8);
  if ((iVar1 != 0) && (DAT_0030ef38 != 0)) {
    FUN_00213064(&DAT_0030d888);
    FUN_00213064(&DAT_0030dad8);
    puVar2 = &DAT_0030dcc8;
    while( true ) {
      if (puVar2[-2] == 0) break;
      puVar2[-2] = puVar2[-2] | 0x2000000;
      puVar2 = puVar2 + 2;
    }
    FUN_00213064(&DAT_0030dcb8);
    CRYPTO_THREAD_write_lock(DAT_0030ef28);
    if (DAT_0030d87c == 0) {
      CRYPTO_THREAD_unlock(DAT_0030ef28);
    }
    else {
      plVar3 = &DAT_0030ef58;
      lVar5 = 0;
      uVar4 = 1;
      do {
        plVar3[-1] = (ulong)(uVar4 | 0x2000000);
        if (*plVar3 == 0) {
          iVar1 = FUN_00234c44(uVar4,&DAT_0030f750 + lVar5 * 0x20,0x20);
          if (iVar1 != 0) {
            *plVar3 = (long)(&DAT_0030f750 + lVar5 * 0x20);
          }
          if (*plVar3 == 0) {
            *plVar3 = (long)"unknown";
          }
        }
        uVar4 = uVar4 + 1;
        lVar5 = lVar5 + 1;
        plVar3 = plVar3 + 2;
      } while (uVar4 != 0x80);
      DAT_0030d87c = 0;
      CRYPTO_THREAD_unlock(DAT_0030ef28);
      FUN_00213064(&DAT_0030ef50);
    }
  }
  return;
}

