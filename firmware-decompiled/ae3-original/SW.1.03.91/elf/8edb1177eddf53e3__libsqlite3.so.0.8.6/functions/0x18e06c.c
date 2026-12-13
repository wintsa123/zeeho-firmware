// 功能：功能未能确认；可见对 sqlite3_bind_blob、sqlite3_bind_int64 的调用。
// rea decompile_all
// name: FUN_0018e06c
// address: 0x18e06c
// body: available
// range: 0x18e06c-0x18e18f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018e06c(long param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  long lVar6;
  
  if (*(int *)(*(long *)(param_2 + 0x16) + 0x18) < 1) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)(3 < param_2[0x14]);
  }
  for (lVar6 = 0; (int)lVar6 < param_2[0x15]; lVar6 = lVar6 + 1) {
    lVar1 = *(long *)(param_2 + 0x16) + lVar6 * 0x20;
    if (*(int *)(lVar1 + 0x18) == 0) break;
    if (uVar5 != 0) {
      FUN_0018d8ec(param_1,((long)*param_2 << 0x25) + 0x1000000000 + lVar6 * 0x80000000 +
                           (long)*(int *)(*(long *)(param_2 + 0x16) + lVar6 * 0x20),
                   *(undefined8 *)(lVar1 + 0x10));
    }
    *(undefined4 *)(lVar1 + 4) = 0;
    *(undefined4 *)(lVar1 + 0x18) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x34);
  param_2[0x14] = 0;
  if (iVar2 == 0) {
    if (param_2[0x1a] < 1) {
      pcVar4 = "";
    }
    else {
      pcVar4 = *(char **)(param_2 + 0x18);
    }
    sqlite3_bind_blob(*(undefined8 *)(param_1 + 0x50),2,pcVar4,param_2[0x1a],0);
    sqlite3_bind_int64(*(undefined8 *)(param_1 + 0x50),3,(long)(int)uVar5 + (long)param_2[0x1c] * 2)
    ;
    sqlite3_step(*(undefined8 *)(param_1 + 0x50));
    uVar3 = sqlite3_reset(*(undefined8 *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x34) = uVar3;
    sqlite3_bind_null(*(undefined8 *)(param_1 + 0x50),2);
  }
  param_2[0x1c] = 0;
  return;
}

