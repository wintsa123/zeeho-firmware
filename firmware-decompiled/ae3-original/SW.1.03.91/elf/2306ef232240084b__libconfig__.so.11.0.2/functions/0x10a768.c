// 功能：功能未能确认；可见对 config_setting_is_aggregate 的调用。
// rea decompile_all
// name: FUN_0010a768
// address: 0x10a768
// body: available
// range: 0x10a768-0x10a81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8d3136e40b2d4f0e7f922df3b470bde55a4cc91dd6d56ce7a933ea818616b07
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a7c8 to 0x108540 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a768(undefined8 *param_1)

{
  int iVar1;
  uint *__ptr;
  long lVar2;
  long lVar3;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  if (*(short *)(param_1 + 1) == 5) {
    __ptr = (uint *)param_1[2];
  }
  else {
    iVar1 = config_setting_is_aggregate(param_1);
    if ((iVar1 == 0) || (__ptr = (uint *)param_1[2], __ptr == (uint *)0x0)) goto LAB_0010a7a0;
    lVar3 = *(long *)(__ptr + 2);
    if (lVar3 != 0) {
      for (lVar2 = 0; (uint)lVar2 < *__ptr; lVar2 = lVar2 + 1) {
        FUN_0010a768(*(undefined8 *)(lVar3 + lVar2 * 8));
      }
      free(*(void **)(__ptr + 2));
    }
  }
  free(__ptr);
LAB_0010a7a0:
  if ((param_1[5] != 0) && (*(code **)(param_1[4] + 8) != (code *)0x0)) {
    (**(code **)(param_1[4] + 8))();
  }
  free(param_1);
  return;
}

