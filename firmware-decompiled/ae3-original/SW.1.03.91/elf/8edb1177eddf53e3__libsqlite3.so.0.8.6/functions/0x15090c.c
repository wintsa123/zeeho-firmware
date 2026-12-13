// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_0015090c
// address: 0x15090c
// body: available
// range: 0x15090c-0x150b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x150958 to 0x15071c FUN_0015071c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1509a8 to 0x1506ac FUN_001506ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1509f0 to 0x1504b4 FUN_001504b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x150a80 to 0x15088c FUN_0015088c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015090c(undefined1 *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  
  if ((param_1[1] & 0x18) != 0) {
    if (((byte)param_1[1] >> 3 & 1) != 0) {
      FUN_0015071c(param_2,*(undefined8 *)(param_3 + (ulong)*(uint *)(param_1 + 8) * 8));
      return;
    }
    param_1 = *(undefined1 **)(param_1 + 8);
  }
  switch(*param_1) {
  case 1:
    pcVar4 = "true";
    uVar6 = 4;
    break;
  case 2:
    pcVar4 = "false";
    uVar6 = 5;
    break;
  case 5:
    if ((param_1[1] & 1) != 0) {
      FUN_001504b4(param_2,*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
      return;
    }
  case 3:
  case 4:
    uVar6 = *(undefined4 *)(param_1 + 4);
    pcVar4 = *(char **)(param_1 + 8);
    break;
  case 6:
    FUN_0015088c(param_2,0x5b);
    while( true ) {
      for (uVar7 = 1; (uint)uVar7 <= *(uint *)(param_1 + 4); uVar7 = (ulong)((uint)uVar7 + iVar3)) {
        puVar2 = param_1 + uVar7 * 0x10;
        if (((byte)puVar2[1] >> 2 & 1) == 0) {
          FUN_001508dc(param_2);
          FUN_0015090c(puVar2,param_2,param_3);
        }
        iVar3 = FUN_00117c50(puVar2);
      }
      if (((byte)param_1[1] >> 5 & 1) == 0) break;
      param_1 = param_1 + (ulong)*(uint *)(param_1 + 8) * 0x10;
    }
    uVar5 = 0x5d;
    goto LAB_00150a6c;
  case 7:
    FUN_0015088c(param_2,0x7b);
    while( true ) {
      uVar7 = 1;
      while ((uint)uVar7 <= *(uint *)(param_1 + 4)) {
        uVar1 = (uint)uVar7 + 1;
        puVar2 = param_1 + (ulong)uVar1 * 0x10;
        if (((byte)puVar2[1] >> 2 & 1) == 0) {
          FUN_001508dc(param_2);
          FUN_0015090c(param_1 + uVar7 * 0x10,param_2,param_3);
          FUN_0015088c(param_2,0x3a);
          FUN_0015090c(puVar2,param_2,param_3);
        }
        iVar3 = FUN_00117c50(puVar2);
        uVar7 = (ulong)(uVar1 + iVar3);
      }
      if (((byte)param_1[1] >> 5 & 1) == 0) break;
      param_1 = param_1 + (ulong)*(uint *)(param_1 + 8) * 0x10;
    }
    uVar5 = 0x7d;
LAB_00150a6c:
    FUN_0015088c(param_2,uVar5);
    return;
  default:
    pcVar4 = "null";
    uVar6 = 4;
  }
  FUN_001506ac(param_2,pcVar4,uVar6);
  return;
}

