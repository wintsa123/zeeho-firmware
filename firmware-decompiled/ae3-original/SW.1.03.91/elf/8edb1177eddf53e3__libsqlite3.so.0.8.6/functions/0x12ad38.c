// 功能：功能未能确认；可见将 1 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0012ad38
// address: 0x12ad38
// body: available
// range: 0x12ad38-0x12ae87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012ad38(long *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)((long)param_1 + 0x2a) == '\0') {
    iVar4 = 1;
    iVar2 = 2000;
    iVar3 = 1;
  }
  else {
    iVar2 = (int)param_1[1];
    iVar3 = *(int *)((long)param_1 + 0xc);
    iVar4 = (int)param_1[2];
  }
  if ((iVar2 + 0x1269U < 0x3979) && (*(char *)((long)param_1 + 0x29) == '\0')) {
    if (iVar3 < 3) {
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + 0xc;
    }
    *(undefined1 *)(param_1 + 5) = 1;
    lVar1 = (long)(((double)(int)((uint)((iVar2 + 0x126c) * 0x8ead) / 100 +
                                  (iVar3 * 0x4ab51 + 0x4ab51) / 10000 + iVar4 +
                                 (2 - iVar2 / 100) + iVar2 / 400) - 1524.5) * 86400000.0);
    *param_1 = lVar1;
    if (*(char *)((long)param_1 + 0x2b) != '\0') {
      lVar1 = (long)((double)param_1[4] * 1000.0) +
              (long)((int)param_1[3] * 60000 + *(int *)((long)param_1 + 0x14) * 3600000) + lVar1;
      *param_1 = lVar1;
      if (*(char *)((long)param_1 + 0x2c) != '\0') {
        *(undefined2 *)((long)param_1 + 0x2a) = 0;
        *(undefined1 *)((long)param_1 + 0x2c) = 0;
        *param_1 = lVar1 - *(int *)((long)param_1 + 0x1c) * 60000;
      }
    }
  }
  else {
    param_1[4] = 0;
    param_1[5] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined1 *)((long)param_1 + 0x2e) = 1;
  }
  return;
}

