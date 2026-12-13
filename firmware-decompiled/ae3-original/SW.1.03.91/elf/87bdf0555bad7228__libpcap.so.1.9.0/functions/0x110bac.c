// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00110bac
// address: 0x110bac
// body: available
// range: 0x110b20-0x110c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00110bac(long param_1,undefined4 param_2,int param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  switch(param_2) {
  case 1:
    lVar3 = param_1 + 0x180;
    goto LAB_00110c10;
  case 2:
    lVar3 = param_1 + 0x18c;
    goto LAB_00110c10;
  case 3:
    goto switchD_00110be4_caseD_3;
  case 4:
    param_3 = param_3 + -4;
    break;
  case 5:
    lVar3 = param_1 + 0x1b0;
    goto LAB_00110c10;
  case 6:
    break;
  case 7:
    iVar4 = *(int *)(param_1 + 500);
    goto LAB_00110c3c;
  case 8:
    lVar3 = FUN_00110a34(param_1);
    lVar1 = FUN_0010f5d8(param_1,param_4 | 0x40);
    *(int *)(lVar1 + 0x18) = *(int *)(param_1 + 0x1a8) + *(int *)(param_1 + 0x1f0) + param_3;
    FUN_0011023c(lVar3,lVar1);
    return lVar3;
  case 9:
    param_3 = param_3 + 0x28;
    break;
  default:
    lVar3 = FUN_0010f5d8(param_1,param_4 | 0x20);
    *(int *)(lVar3 + 0x18) = param_3;
    return lVar3;
  }
  iVar4 = *(int *)(param_1 + 0x1f0);
LAB_00110c3c:
  param_3 = param_3 + iVar4;
switchD_00110be4_caseD_3:
  lVar3 = param_1 + 0x1a4;
LAB_00110c10:
  lVar1 = FUN_0010f70c();
  if (lVar1 == 0) {
    lVar1 = FUN_0010f5d8(param_1,param_4 | 0x20);
    *(int *)(lVar1 + 0x18) = *(int *)(lVar3 + 4) + param_3;
  }
  else {
    lVar2 = FUN_0010f5d8(param_1,param_4 | 0x40);
    *(int *)(lVar2 + 0x18) = *(int *)(lVar3 + 4) + param_3;
    FUN_0011023c(lVar1,lVar2);
  }
  return lVar1;
}

