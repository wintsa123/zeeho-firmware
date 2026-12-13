// 功能：功能未能确认；可见对 close 的调用。
// rea decompile_all
// name: FUN_00403cf4
// address: 0x403cf4
// body: available
// range: 0x403cf4-0x403d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eebd0f9df28d77caa9825f9a016171f91581e70082effb6604e251b0449667d3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403d7c to 0x403af4 FUN_00403af4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403cf4(long param_1,ulong param_2)

{
  undefined8 uVar1;
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 8);
  if ((param_2 & 0x10) != 0) {
    if (*(int *)((long)__ptr + 0x15c) != 0) {
      (**(code **)(*(long *)((long)__ptr + 0x130) + 0x10))(__ptr);
    }
    close(*(int *)((long)__ptr + 0x14));
    FUN_004034e0(*(undefined4 *)((long)__ptr + 0x14));
    FUN_0040340c(__ptr);
    free(__ptr);
    return 0;
  }
  if (*(int *)((long)__ptr + 0x15c) == 0) {
    uVar1 = FUN_00403af4(__ptr);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00403d6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(long *)((long)__ptr + 0x130) + 8))(__ptr);
  return uVar1;
}

