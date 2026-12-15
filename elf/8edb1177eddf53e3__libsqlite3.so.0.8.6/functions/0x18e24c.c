// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x4a 处的操作。
// rea decompile_all
// name: FUN_0018e24c
// address: 0x18e24c
// body: available
// range: 0x18e24c-0x18e43b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018e24c(long *param_1,long param_2,int param_3,long param_4)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  
  if (*(int *)(*param_1 + 0x7c) <= *(int *)(param_2 + 0x18) + *(int *)(param_2 + 0x28) + param_3 + 2
     ) {
    if (4 < *(int *)(param_2 + 0x18)) {
      FUN_0018dc74();
    }
    if (*(uint *)(param_2 + 0x1c) < (uint)(param_3 + 0x14 + *(int *)(param_2 + 0x18))) {
      FUN_00132650((long)param_1 + 0x34,param_2 + 0x10);
    }
  }
  iVar2 = FUN_00123d6c(*(long *)(param_2 + 0x20) + (long)*(int *)(param_2 + 0x28),
                       (long)(*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0xc)));
  *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + iVar2;
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0x18);
  if (*(char *)(param_2 + 0x4a) == '\0') {
    lVar3 = 0;
    do {
      iVar2 = (int)lVar3;
      if (*(int *)(param_2 + 0x38) <= iVar2) break;
      pcVar1 = (char *)(*(long *)(param_2 + 0x30) + lVar3);
      lVar3 = lVar3 + 1;
    } while (*(char *)(param_4 + lVar3 + -1) == *pcVar1);
    FUN_00133144((long)param_1 + 0x34,param_2 + 0x10,(long)iVar2);
  }
  else {
    if (*(int *)(param_2 + 8) != 1) {
      if (*(int *)(param_2 + 0x38) == 0) {
        iVar2 = param_3;
      }
      else {
        lVar3 = 0;
        do {
          iVar2 = (int)lVar3 + 1;
          if (*(int *)(param_2 + 0x38) <= (int)lVar3) break;
          pcVar1 = (char *)(*(long *)(param_2 + 0x30) + lVar3);
          lVar3 = lVar3 + 1;
        } while (*(char *)(param_4 + lVar3 + -1) == *pcVar1);
      }
      if (*(int *)(param_2 + 0x70) != 0) {
        FUN_0018e06c(param_1,param_2);
      }
      FUN_00132744((long)param_1 + 0x34,param_2 + 0x60,iVar2,param_4);
      *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_2 + 8);
    }
    iVar2 = 0;
  }
  lVar3 = (long)param_1 + 0x34;
  FUN_00133144(lVar3,param_2 + 0x10,(long)(param_3 - iVar2));
  FUN_001326cc(lVar3,param_2 + 0x10,param_3 - iVar2,param_4 + iVar2);
  FUN_00132744(lVar3,param_2 + 0x30,param_3,param_4);
  *(undefined1 *)(param_2 + 0x4a) = 0;
  *(undefined2 *)(param_2 + 0x48) = 1;
  **(undefined4 **)(param_2 + 0x58) = *(undefined4 *)(param_2 + 8);
  return;
}

