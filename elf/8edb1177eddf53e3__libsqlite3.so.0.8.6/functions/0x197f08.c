// 功能：功能未能确认；可见对 sqlite3_free、sqlite3_value_text 的调用。
// rea decompile_all
// name: FUN_00197f08
// address: 0x197f08
// body: available
// range: 0x197f08-0x19809f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x198088 to 0x19616c FUN_0019616c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00197f08(long *param_1,uint param_2,undefined8 param_3,undefined8 param_4,long *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  void *__src;
  void *__dest;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  iVar1 = *(int *)(*param_1 + 0x38);
  param_1[0xb] = 0;
  FUN_00164494(param_1[4]);
  param_1[4] = 0;
  sqlite3_free(param_1[6]);
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 5) = 0xffffffff;
  uVar2 = param_2 & 1;
  if ((param_2 & 1) == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = *param_5;
  }
  if ((param_2 >> 1 & 1) == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = param_5[(int)uVar2];
    uVar2 = uVar2 + 1;
  }
  if ((param_2 >> 2 & 1) == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = param_5[(int)uVar2];
  }
  if (lVar9 == 0) {
    if (lVar8 == 0) {
      uVar3 = 0;
      uVar5 = 0;
    }
    else {
      uVar5 = sqlite3_value_text(lVar8);
      uVar3 = sqlite3_value_bytes(lVar8);
    }
    if (lVar7 != 0) {
      __src = (void *)sqlite3_value_text(lVar7);
      iVar4 = sqlite3_value_bytes(lVar7);
      *(int *)(param_1 + 5) = iVar4;
      __dest = (void *)sqlite3_malloc(iVar4 + 1);
      param_1[6] = (long)__dest;
      if (__dest == (void *)0x0) {
        iVar4 = 7;
        goto LAB_0019803c;
      }
      memcpy(__dest,__src,(long)((int)param_1[5] + 1));
    }
    uVar6 = 8;
  }
  else {
    uVar5 = sqlite3_value_text(lVar9);
    uVar3 = sqlite3_value_bytes(lVar9);
    uVar6 = 0;
  }
  iVar4 = FUN_00197900(param_1[2],uVar5,uVar3,uVar6,0,param_1 + 4);
LAB_0019803c:
  if (iVar4 == 0 && iVar1 == 2) {
    iVar4 = FUN_0013274c(param_1);
  }
  if (((iVar4 == 0) && ((int)param_1[3] == 0)) &&
     ((iVar1 != 2 || (*(int *)(param_1[7] + 0x5c) != 1)))) {
    FUN_0019616c(param_1);
    return;
  }
  return;
}

