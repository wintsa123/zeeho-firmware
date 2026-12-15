// 功能：功能未能确认；检查条件 param_2 < 0。
// rea decompile_all
// name: pixman_edge_step
// address: 0x142a74
// body: available
// range: 0x142a74-0x142afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pixman_edge_step(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  iVar2 = *param_1 + param_2 * param_1[2];
  *param_1 = iVar2;
  lVar4 = (long)param_1[1] + (long)param_2 * (long)param_1[5];
  if (param_2 < 0) {
    iVar1 = param_1[4];
    if (-iVar1 < lVar4) {
      return;
    }
    iVar3 = 0;
    if ((long)iVar1 != 0) {
      iVar3 = (int)(-lVar4 / (long)iVar1);
    }
    param_1[1] = (int)lVar4 + iVar1 * iVar3;
    iVar1 = -(param_1[3] * iVar3);
  }
  else {
    if (lVar4 < 1) {
      return;
    }
    lVar5 = (long)param_1[4];
    iVar1 = 0;
    if (lVar5 != 0) {
      iVar1 = (int)((lVar5 + lVar4 + -1) / lVar5);
    }
    param_1[1] = (int)lVar4 - param_1[4] * iVar1;
    iVar1 = param_1[3] * iVar1;
  }
  *param_1 = iVar2 + iVar1;
  return;
}

