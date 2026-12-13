// 功能：功能未能确认；检查条件 param_2 == 0x10。
// rea decompile_all
// name: FUN_00112770
// address: 0x112770
// body: available
// range: 0x112770-0x1128a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00112770(long param_1,uint param_2,long *param_3,long *param_4,int param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  uVar1 = FUN_0010f680(param_1,param_4 + 2);
  uVar2 = FUN_0010f654(param_1,param_3 + 2);
  if (param_2 == 0x10) {
    uVar3 = FUN_0010f5d8(param_1,0x1c);
    lVar4 = FUN_0010f5a8(param_1,0x15);
    FUN_0011023c(uVar2,uVar3);
  }
  else {
    lVar4 = FUN_0010f5a8(param_1,param_2 | 0xd);
  }
  if (param_5 != 0) {
    *(uint *)(lVar4 + 0x44) = (uint)(*(int *)(lVar4 + 0x44) == 0);
  }
  FUN_0011023c(uVar1,uVar2);
  FUN_0011023c(param_4[1],uVar1);
  FUN_0011023c(param_3[1],param_4[1]);
  lVar6 = *param_4;
  *(long *)(lVar4 + 8) = param_3[1];
  *(undefined4 *)(param_1 + (long)(int)param_3[2] * 4 + 0x1f8) = 0;
  lVar5 = *param_3;
  *(undefined4 *)(param_1 + (long)(int)param_4[2] * 4 + 0x1f8) = 0;
  if (lVar5 == 0) {
    lVar5 = lVar6;
    if (lVar6 == 0) {
      return lVar4;
    }
  }
  else if (lVar6 != 0) {
    FUN_00110134(lVar5,lVar6);
    lVar5 = lVar6;
  }
  FUN_00110134(lVar5,lVar4);
  return lVar4;
}

