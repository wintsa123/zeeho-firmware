// 功能：功能未能确认；可见对 sqlite3_mutex_enter、__errno_location 的调用。
// rea decompile_all
// name: FUN_001411dc
// address: 0x1411dc
// body: available
// range: 0x1411dc-0x141363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001411dc(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  undefined4 local_20 [2];
  long local_18;
  undefined8 local_10;
  
  if ((int)(uint)*(byte *)(param_1 + 0x1c) <= param_2) {
    return 0;
  }
  lVar4 = *(long *)(param_1 + 0x10);
  sqlite3_mutex_enter(*(undefined8 *)(lVar4 + 0x10));
  if (1 < *(byte *)(param_1 + 0x1c)) {
    if (param_2 == 1) {
      local_20[0] = 0;
      local_18 = (long)(DAT_001cb868 + 2);
      local_10 = 0x1fe;
      iVar2 = FUN_001138ac(param_1,local_20);
      if (iVar2 != 0) {
        piVar3 = __errno_location();
        iVar2 = 0x90a;
        *(int *)(param_1 + 0x20) = *piVar3;
        goto LAB_0014126c;
      }
    }
    local_20[0] = 2;
    local_18 = (long)DAT_001cb868;
    local_10 = 2;
    iVar2 = FUN_001138ac(param_1,local_20);
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      iVar2 = 0x80a;
      *(int *)(param_1 + 0x20) = *piVar3;
      goto LAB_0014126c;
    }
    *(undefined1 *)(lVar4 + 0x20) = 1;
  }
  if (param_2 == 0) {
    iVar2 = *(int *)(lVar4 + 0x18) + -1;
    *(int *)(lVar4 + 0x18) = iVar2;
    if (iVar2 == 0) {
      local_20[0] = 2;
      local_18 = 0;
      local_10 = 0;
      iVar2 = FUN_001138ac(param_1,local_20);
      if (iVar2 == 0) {
        *(undefined1 *)(lVar4 + 0x20) = 0;
        iVar2 = 0;
      }
      else {
        piVar3 = __errno_location();
        *(int *)(param_1 + 0x20) = *piVar3;
        iVar2 = 0x80a;
        *(undefined1 *)(lVar4 + 0x20) = 0;
        *(undefined1 *)(param_1 + 0x1c) = 0;
      }
    }
    else {
      iVar2 = 0;
    }
    iVar1 = *(int *)(lVar4 + 0x1c) + -1;
    *(int *)(lVar4 + 0x1c) = iVar1;
    if (iVar1 == 0) {
      FUN_00141184(param_1);
    }
  }
  else {
    iVar2 = 0;
  }
LAB_0014126c:
  sqlite3_mutex_leave(*(undefined8 *)(lVar4 + 0x10));
  if (iVar2 == 0) {
    *(char *)(param_1 + 0x1c) = (char)param_2;
  }
  return iVar2;
}

