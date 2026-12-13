// 功能：功能未能确认；可见对 array_create_element 的调用。
// rea decompile_all
// name: array_rshift
// address: 0x451f4c
// body: available
// range: 0x451f4c-0x45203b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int array_rshift(long param_1,int param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    if (param_3 == 0) {
      return 0;
    }
    if (param_2 < 1) {
      return 0;
    }
    plVar5 = *(long **)(*(long *)(param_1 + 0x18) + 0x10);
  }
  else {
    if (param_2 < 1) {
      return *(int *)(param_1 + 0x10);
    }
    plVar5 = *(long **)(*(long *)(param_1 + 0x18) + 0x10);
    if (param_3 == 0) goto LAB_00451f9c;
  }
  lVar2 = array_create_element(0,param_3);
  lVar4 = plVar5[3];
  *(long *)(lVar4 + 0x10) = lVar2;
  *(long *)(lVar2 + 0x18) = lVar4;
  plVar5[3] = lVar2;
  *(long **)(lVar2 + 0x10) = plVar5;
  iVar1 = *(int *)(param_1 + 0x10) + 1;
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 == 1) {
    *(undefined8 *)(param_1 + 8) = 0;
    return 1;
  }
LAB_00451f9c:
  plVar3 = *(long **)(param_1 + 0x18);
  for (; plVar5 != plVar3; plVar5 = (long *)plVar5[2]) {
    *plVar5 = *plVar5 + (long)param_2;
  }
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)plVar5[3];
  if (param_1 == DAT_004b2540) {
    DAT_004b2540 = 0;
    DAT_004b2548 = 0;
  }
  return *(int *)(param_1 + 0x10);
}

