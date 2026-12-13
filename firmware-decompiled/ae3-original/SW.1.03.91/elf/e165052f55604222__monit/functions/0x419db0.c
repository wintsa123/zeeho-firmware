// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_00419db0
// address: 0x419db0
// body: available
// range: 0x419db0-0x419edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x419ddc to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00419db0(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  if (param_1 == (long *)0x0) {
    LogCritical("AssertException: url at %s:%d\naborting..\n","src/gc.c",0x148);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  Mem_free(*(undefined8 *)*param_1,"_gc_url","src/gc.c",0x149);
  puVar1 = (undefined8 *)*param_1;
  *puVar1 = 0;
  Mem_free(puVar1[1],"_gc_url","src/gc.c",0x14a);
  lVar2 = *param_1;
  *(undefined8 *)(lVar2 + 8) = 0;
  Mem_free(*(undefined8 *)(lVar2 + 0x10),"_gc_url","src/gc.c",0x14b);
  lVar2 = *param_1;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  Mem_free(*(undefined8 *)(lVar2 + 0x18),"_gc_url","src/gc.c",0x14c);
  lVar2 = *param_1;
  *(undefined8 *)(lVar2 + 0x18) = 0;
  Mem_free(*(undefined8 *)(lVar2 + 0x20),"_gc_url","src/gc.c",0x14d);
  lVar2 = *param_1;
  *(undefined8 *)(lVar2 + 0x20) = 0;
  Mem_free(*(undefined8 *)(lVar2 + 0x28),"_gc_url","src/gc.c",0x14e);
  lVar2 = *param_1;
  *(undefined8 *)(lVar2 + 0x28) = 0;
  Mem_free(*(undefined8 *)(lVar2 + 0x30),"_gc_url","src/gc.c",0x14f);
  lVar2 = *param_1;
  *(undefined8 *)(lVar2 + 0x30) = 0;
  Mem_free(lVar2,"_gc_url","src/gc.c",0x150);
  *param_1 = 0;
  return;
}

