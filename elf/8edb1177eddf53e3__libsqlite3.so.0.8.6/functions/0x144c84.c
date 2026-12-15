// 功能：功能未能确认；可见将 param_5 写入 puVar5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00144c84
// address: 0x144c84
// body: available
// range: 0x144c84-0x144eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x144d50 to 0x1407c0 FUN_001407c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00144c84(long param_1,long param_2,int param_3,uint param_4,undefined8 param_5,long param_6,
            long param_7,long param_8,long param_9,long param_10,int *param_11)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 local_8;
  
  if (((((param_2 == 0) || (param_6 != 0 && param_8 != 0)) || ((param_8 == 0) != (param_7 == 0))) ||
      (((param_9 == 0) != (param_10 == 0) || (0x80 < param_3 + 1U)))) ||
     (iVar2 = FUN_0011a6a4(param_2), 0xff < iVar2)) {
    uVar3 = FUN_001407c0(0x2579e);
    return uVar3;
  }
  uVar1 = param_4 & 0x800;
  param_4 = param_4 & 7;
  if (param_4 == 4) {
    param_4 = 2;
  }
  else if (param_4 == 5) {
    uVar3 = FUN_00144c84(param_1,param_2,param_3,uVar1 | 1,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_00144c84(param_1,param_2,param_3,uVar1 | 2,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    param_4 = 3;
  }
  local_8 = (undefined1)param_4;
  pcVar4 = (char *)FUN_00128a84(param_1,param_2,param_3,local_8,0);
  if (((pcVar4 != (char *)0x0) && ((*(uint *)(pcVar4 + 4) & 3) == param_4)) && (*pcVar4 == param_3))
  {
    if (*(int *)(param_1 + 0xb8) != 0) {
      FUN_00144b9c(param_1,5,"unable to delete/modify user-function due to active statements");
      return 5;
    }
    FUN_00114e10(param_1,0);
  }
  puVar5 = (undefined1 *)FUN_00128a84(param_1,param_2,param_3,local_8,1);
  if (puVar5 == (undefined1 *)0x0) {
    uVar3 = 7;
  }
  else {
    FUN_00126dac(param_1,*(undefined8 *)(puVar5 + 0x40));
    if (param_11 != (int *)0x0) {
      *param_11 = *param_11 + 1;
    }
    if (param_6 != 0) {
      param_7 = param_6;
    }
    *puVar5 = (char)param_3;
    *(uint *)(puVar5 + 4) = *(uint *)(puVar5 + 4) & 3 | uVar1;
    *(undefined8 *)(puVar5 + 8) = param_5;
    uVar3 = 0;
    *(long *)(puVar5 + 0x18) = param_7;
    *(long *)(puVar5 + 0x20) = param_8;
    *(long *)(puVar5 + 0x28) = param_9;
    *(long *)(puVar5 + 0x30) = param_10;
    *(int **)(puVar5 + 0x40) = param_11;
  }
  return uVar3;
}

