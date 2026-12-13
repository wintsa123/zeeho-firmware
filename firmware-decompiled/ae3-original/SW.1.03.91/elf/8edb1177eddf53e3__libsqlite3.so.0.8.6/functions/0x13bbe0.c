// 功能：功能未能确认；可见对 sqlite3_str_reset、sqlite3_realloc64 的调用。
// rea decompile_all
// name: FUN_0013bbe0
// address: 0x13bbe0
// body: available
// range: 0x13bbe0-0x13bd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013bbe0(long *param_1,int param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  long lVar6;
  void *__dest;
  ulong uVar7;
  
  uVar2 = *(uint *)((long)param_1 + 0x14);
  uVar3 = *(uint *)(param_1 + 3);
  if (uVar2 == 0) {
    lVar6 = param_1[2];
    *(undefined4 *)(param_1 + 2) = 0;
    *(undefined1 *)((long)param_1 + 0x1c) = 0x12;
    return ((int)lVar6 + -1) - uVar3;
  }
  if ((*(byte *)((long)param_1 + 0x1d) >> 2 & 1) == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = param_1[1];
  }
  uVar1 = (ulong)uVar3 + (long)(param_2 + 1);
  uVar7 = uVar3 + uVar1;
  if (((long)(ulong)uVar2 < (long)uVar7) && (uVar7 = uVar1, (long)(ulong)uVar2 < (long)uVar1)) {
    sqlite3_str_reset(param_1);
    uVar4 = 0x12;
  }
  else {
    *(int *)(param_1 + 2) = (int)uVar7;
    if (*param_1 == 0) {
      __dest = (void *)sqlite3_realloc64();
    }
    else {
      __dest = (void *)FUN_00137340(*param_1,lVar6,uVar7 & 0xffffffff);
    }
    if (__dest != (void *)0x0) {
      if (((*(byte *)((long)param_1 + 0x1d) >> 2 & 1) == 0) && (*(uint *)(param_1 + 3) != 0)) {
        __dest = memcpy(__dest,(void *)param_1[1],(ulong)*(uint *)(param_1 + 3));
      }
      param_1[1] = (long)__dest;
      uVar5 = FUN_00112d6c(*param_1,__dest);
      *(undefined4 *)(param_1 + 2) = uVar5;
      *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) | 4;
      return param_2;
    }
    sqlite3_str_reset(param_1);
    uVar4 = 7;
  }
  *(undefined1 *)((long)param_1 + 0x1c) = uVar4;
  *(undefined4 *)(param_1 + 2) = 0;
  return 0;
}

