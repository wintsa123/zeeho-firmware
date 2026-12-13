// 功能：功能未能确认；可见对 sqlite3_value_blob、sqlite3_value_int 的调用。
// rea decompile_all
// name: FUN_0013dc34
// address: 0x13dc34
// body: available
// range: 0x13dc34-0x13dcfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013dc34(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  int *piVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  piVar1 = (int *)sqlite3_value_blob(*param_3);
  uVar2 = sqlite3_value_int(param_3[1]);
  if (*piVar1 == 0) {
    for (lVar3 = 0; (int)lVar3 < piVar1[2]; lVar3 = lVar3 + 1) {
      *(undefined4 *)(*(long *)(piVar1 + 6) + lVar3 * 4) = 1;
    }
  }
  else {
    for (lVar3 = 0; (int)lVar3 < (int)uVar2; lVar3 = lVar3 + 1) {
      *(int *)(*(long *)(piVar1 + 6) + lVar3 * 4) = *(int *)(*(long *)(piVar1 + 6) + lVar3 * 4) + 1;
    }
    uVar4 = -(uVar2 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar2 & 0xffffffff) << 2;
    for (; (int)uVar2 < piVar1[2]; uVar2 = (ulong)((int)uVar2 + 1)) {
      *(int *)(*(long *)(piVar1 + 8) + uVar4) = *(int *)(*(long *)(piVar1 + 8) + uVar4) + 1;
      *(undefined4 *)(*(long *)(piVar1 + 6) + uVar4) = 1;
      uVar4 = uVar4 + 4;
    }
  }
  *piVar1 = *piVar1 + 1;
  return;
}

