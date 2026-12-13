// 功能：功能未能确认；检查条件 param_3 < 1。
// rea decompile_all
// name: FUN_00134324
// address: 0x134324
// body: available
// range: 0x134324-0x134447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00134324(undefined8 *param_1,long param_2,long param_3,long param_4,int *param_5)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  int *local_8;
  
  local_8 = (int *)*param_1;
  if (local_8 == (int *)0x0) {
    lVar2 = 0;
LAB_001343d4:
    if (local_8 != (int *)0x0) {
      *local_8 = *local_8 + 1;
    }
    iVar1 = FUN_00134250(&local_8,param_2 - lVar2);
    if (iVar1 != 0) goto LAB_00134410;
    *(long *)(local_8 + 6) = param_2;
    local_8[8] = -1;
    local_8[9] = -1;
    local_8[10] = 0;
    local_8[0xb] = 0;
  }
  else {
    lVar2 = *(long *)(local_8 + 6);
    if (lVar2 != param_2) goto LAB_001343d4;
  }
  if (param_3 < 1) {
    iVar1 = 0;
    if (param_3 != 0) goto LAB_00134410;
  }
  else if (*(long *)(local_8 + 8) != param_3) {
    iVar1 = FUN_00134250(&local_8,1);
    if ((iVar1 != 0) || (iVar1 = FUN_00134250(&local_8,param_3), iVar1 != 0)) goto LAB_00134410;
    *(long *)(local_8 + 8) = param_3;
    local_8[10] = 0;
    local_8[0xb] = 0;
  }
  iVar1 = FUN_00134250(&local_8,(param_4 + 2) - *(long *)(local_8 + 10));
  if (iVar1 == 0) {
    *(long *)(local_8 + 10) = param_4;
  }
LAB_00134410:
  piVar3 = (int *)*param_1;
  *param_5 = iVar1;
  if (piVar3 != local_8) {
    *param_1 = local_8;
  }
  return piVar3 != local_8;
}

