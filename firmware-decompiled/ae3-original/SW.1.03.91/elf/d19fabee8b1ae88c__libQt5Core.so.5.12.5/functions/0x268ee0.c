// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00268ee0
// address: 0x268ee0
// body: available
// range: 0x268ee0-0x268fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00268ee0(long param_1,char *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((((param_3 < 0x14) || (*param_2 != 'q')) || (param_2[1] != 'r')) ||
     ((param_2[2] != 'e' || (param_2[3] != 's')))) {
    return false;
  }
  iVar1 = FUN_00268ed8(param_2 + 4);
  iVar2 = FUN_00268ed8(param_2 + 8);
  iVar3 = FUN_00268ed8(param_2 + 0xc);
  iVar4 = FUN_00268ed8(param_2 + 0x10);
  if (-1 < (int)param_3) {
    if ((int)param_3 <= iVar2 || (int)param_3 <= iVar3) {
      return false;
    }
    if ((int)param_3 <= iVar4) {
      return (int)param_3 <= iVar2 || (int)param_3 <= iVar3;
    }
  }
  if (iVar1 - 1U < 2) {
    *(char **)(param_1 + 0x30) = param_2;
    *(char **)(param_1 + 8) = param_2 + iVar2;
    *(char **)(param_1 + 0x10) = param_2 + iVar4;
    *(char **)(param_1 + 0x18) = param_2 + iVar3;
    *(int *)(param_1 + 0x20) = iVar1;
    return true;
  }
  return false;
}

