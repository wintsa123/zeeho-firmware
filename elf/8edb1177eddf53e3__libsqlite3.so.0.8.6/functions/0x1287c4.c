// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_001287c4
// address: 0x1287c4
// body: available
// range: 0x1287c4-0x1288ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1287e4 to 0x12848c FUN_0012848c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001287c4(long *param_1,int param_2,long param_3,int param_4)

{
  undefined8 uVar1;
  long lVar2;
  
  while( true ) {
    if (*(char *)(*param_1 + 0x61) != '\0') {
      if (param_4 == -0xc) {
        return;
      }
      FUN_0012848c(*param_1,param_4);
      return;
    }
    if (param_2 < 0) {
      param_2 = (int)param_1[0x17] + -1;
    }
    lVar2 = param_1[0xd] + (long)param_2 * 0x18;
    if ((param_4 < 0) && (*(char *)(lVar2 + 1) == '\0')) break;
    if (*(char *)(lVar2 + 1) != '\0') {
      FUN_0012848c(*param_1,(long)*(char *)(lVar2 + 1),*(undefined8 *)(lVar2 + 0x10));
      *(undefined1 *)(lVar2 + 1) = 0;
      *(undefined8 *)(lVar2 + 0x10) = 0;
    }
    if (-1 < param_4) {
      if (param_4 == 0) {
        param_4 = FUN_0011a6a4(param_3);
      }
      uVar1 = FUN_001253dc(*param_1,param_3,(long)param_4);
      *(undefined8 *)(lVar2 + 0x10) = uVar1;
      *(undefined1 *)(lVar2 + 1) = 0xf9;
      return;
    }
    param_2 = (int)(lVar2 - param_1[0xd] >> 3) * -0x55555555;
  }
  if (param_4 == -3) {
    *(undefined1 *)(lVar2 + 1) = 0xfd;
    *(int *)(lVar2 + 0x10) = (int)param_3;
    return;
  }
  if (param_3 == 0) {
    return;
  }
  *(char *)(lVar2 + 1) = (char)param_4;
  *(long *)(lVar2 + 0x10) = param_3;
  if (param_4 == -0xc) {
    *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
    return;
  }
  return;
}

