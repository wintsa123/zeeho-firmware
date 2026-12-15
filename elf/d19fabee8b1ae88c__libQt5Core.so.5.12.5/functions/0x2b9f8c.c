// 功能：功能未能确认；函数体调用了 FUN_002afc90、FUN_002afcd8。
// rea decompile_all
// name: FUN_002b9f8c
// address: 0x2b9f8c
// body: available
// range: 0x2b9f8c-0x2ba0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b9f8c(int *param_1,int *param_2,undefined8 param_3,long param_4,long param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  long lVar5;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  long lVar6;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  
  while( true ) {
    if (param_4 == 0 || param_5 == 0) {
      return;
    }
    if (param_4 + param_5 == 2) break;
    if (param_5 < param_4) {
      lVar6 = param_4 / 2;
      piVar4 = param_1 + lVar6;
      piVar3 = (int *)FUN_002afc90(param_2,param_3,piVar4);
      lVar5 = (long)piVar3 - (long)param_2 >> 2;
    }
    else {
      lVar5 = param_5 / 2;
      piVar3 = param_2 + lVar5;
      piVar4 = (int *)FUN_002afcd8(param_1,param_2,piVar3);
      lVar6 = (long)piVar4 - (long)param_1 >> 2;
    }
    piVar1 = (int *)((long)piVar4 + ((long)piVar3 - (long)param_2));
    std::_V2::rotate<int*>(piVar4,param_2,piVar3);
    FUN_002b9f8c(param_1,piVar4,piVar1,lVar6,lVar5,0,param_7,param_8,unaff_x29,unaff_x30,unaff_x19,
                 unaff_x20,unaff_x21,unaff_x22,unaff_x23,unaff_x24,unaff_x25,unaff_x26,unaff_x27,
                 unaff_x28);
    param_5 = param_5 - lVar5;
    param_4 = param_4 - lVar6;
    param_1 = piVar1;
    param_2 = piVar3;
  }
  iVar2 = *param_1;
  if (*param_2 < iVar2) {
    *param_1 = *param_2;
    *param_2 = iVar2;
  }
  return;
}

