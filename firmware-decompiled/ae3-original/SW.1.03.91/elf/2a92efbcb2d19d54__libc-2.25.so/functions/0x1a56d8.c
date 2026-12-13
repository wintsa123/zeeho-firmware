// 功能：功能未能确认；函数体调用了 FUN_001a5668。
// rea decompile_all
// name: FUN_001a56d8
// address: 0x1a56d8
// body: available
// range: 0x1a56d8-0x1a590f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001a56d8(long param_1,long param_2,undefined4 param_3,int param_4,undefined4 param_5,int param_6
            )

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong extraout_x9;
  uint uVar5;
  ulong uVar6;
  ulong extraout_x12;
  long *plVar7;
  long *extraout_x13;
  int iVar8;
  undefined8 extraout_x14;
  long extraout_x14_00;
  long lVar9;
  long extraout_x15;
  long extraout_x15_00;
  long extraout_x18;
  long extraout_x18_00;
  
  iVar2 = *(int *)(param_1 + 0x94);
  plVar7 = *(long **)(param_1 + 0x70);
  uVar5 = 0;
  iVar3 = iVar2;
  while ((int)uVar5 < iVar3) {
    iVar8 = (int)(uVar5 + iVar3) / 2;
    iVar4 = iVar8;
    if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar8 * 0x14 + 4) < param_4) {
    }
    else {
      while( true ) {
        if (iVar4 <= (int)uVar5) goto LAB_001a5744;
        iVar8 = (int)(uVar5 + iVar4) / 2;
        iVar3 = iVar4;
        if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar8 * 0x14 + 4) < param_4) break;
        iVar4 = iVar8;
      }
    }
    uVar5 = iVar8 + 1;
  }
LAB_001a5744:
  if ((int)uVar5 < iVar2) {
    if (param_4 != *(int *)(*(long *)(param_1 + 0xa0) + (long)(int)uVar5 * 0x14 + 4)) {
      uVar5 = 0xffffffff;
    }
    uVar6 = (ulong)uVar5;
  }
  else {
    uVar6 = 0xffffffff;
  }
  iVar3 = 0;
  while (iVar3 < iVar2) {
    iVar8 = (iVar3 + iVar2) / 2;
    iVar4 = iVar8;
    if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar8 * 0x14 + 4) < param_6) {
    }
    else {
      while( true ) {
        if (iVar4 <= iVar3) goto LAB_001a57e8;
        iVar8 = (iVar3 + iVar4) / 2;
        iVar2 = iVar4;
        if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar8 * 0x14 + 4) < param_6) break;
        iVar4 = iVar8;
      }
    }
    iVar3 = iVar8 + 1;
  }
LAB_001a57e8:
  if (*(int *)(param_2 + 4) < 1) {
    return 0;
  }
  lVar9 = 0;
  do {
    iVar2 = *(int *)(*(long *)(param_2 + 8) + lVar9 * 4);
    uVar1 = *(undefined4 *)
             (*plVar7 + (long)*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar2 * 0x14) * 0x10);
    iVar2 = FUN_001a5668(param_1,iVar2,uVar1,param_3,param_4,uVar6 & 0xffffffff);
    iVar3 = FUN_001a5668(extraout_x14,
                         *(undefined4 *)(*(long *)(extraout_x18 + 8) + extraout_x15 * 4),uVar1,
                         param_5,param_6,extraout_x9 & 0xffffffff);
    if (iVar2 != iVar3) {
      return 1;
    }
    lVar9 = extraout_x15_00 + 1;
    uVar6 = extraout_x12;
    plVar7 = extraout_x13;
    param_1 = extraout_x14_00;
    param_2 = extraout_x18_00;
  } while ((int)extraout_x15_00 + 1 < *(int *)(extraout_x18_00 + 4));
  return 0;
}

