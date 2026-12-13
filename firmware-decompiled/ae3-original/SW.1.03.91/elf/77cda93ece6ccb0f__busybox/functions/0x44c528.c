// 功能：功能未能确认；函数体调用了 FUN_0044c4c0。
// rea decompile_all
// name: FUN_0044c528
// address: 0x44c528
// body: available
// range: 0x44c528-0x44c72b inclusive
// range: 0x44c730-0x44c74b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0044c528(long param_1,long param_2,ulong param_3,ulong param_4,undefined8 param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong extraout_x9;
  ulong extraout_x12;
  int iVar7;
  ulong uVar8;
  ulong extraout_x13;
  ulong extraout_x14;
  undefined8 extraout_x15;
  long extraout_x15_00;
  long extraout_x18;
  long extraout_x18_00;
  long *plVar9;
  long lVar10;
  
  iVar4 = *(int *)(param_1 + 0x94);
  uVar8 = param_4 & 0xffffffff;
  plVar9 = *(long **)(param_1 + 0x70);
  param_3 = param_3 & 0xffffffff;
  iVar3 = 0;
  iVar2 = iVar4;
  while (iVar7 = (int)param_4, iVar3 < iVar2) {
    iVar6 = (iVar3 + iVar2) / 2;
    iVar5 = iVar6;
    if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar6 * 0x14 + 4) < iVar7) {
    }
    else {
      while( true ) {
        if (iVar5 <= iVar3) goto LAB_0044c5c4;
        iVar6 = (iVar3 + iVar5) / 2;
        iVar2 = iVar5;
        if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar6 * 0x14 + 4) < iVar7) break;
        iVar5 = iVar6;
      }
    }
    iVar3 = iVar6 + 1;
  }
LAB_0044c5c4:
  iVar2 = -1;
  if (iVar3 < iVar4) {
    if (iVar7 != *(int *)(*(long *)(param_1 + 0xa0) + (long)iVar3 * 0x14 + 4)) {
      iVar3 = -1;
    }
    iVar2 = iVar3;
  }
  iVar3 = 0;
  iVar7 = iVar4;
  while (iVar3 < iVar7) {
    iVar6 = (iVar3 + iVar7) / 2;
    iVar5 = iVar6;
    if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar6 * 0x14 + 4) < param_6) {
    }
    else {
      while( true ) {
        if (iVar5 <= iVar3) goto LAB_0044c64c;
        iVar6 = (iVar3 + iVar5) / 2;
        iVar7 = iVar5;
        if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar6 * 0x14 + 4) < param_6) break;
        iVar5 = iVar6;
      }
    }
    iVar3 = iVar6 + 1;
  }
LAB_0044c64c:
  iVar7 = -1;
  if (iVar3 < iVar4) {
    if (param_6 != *(int *)(*(long *)(param_1 + 0xa0) + (long)iVar3 * 0x14 + 4)) {
      iVar3 = -1;
    }
    iVar7 = iVar3;
  }
  lVar10 = 0;
  if (0 < *(int *)(param_2 + 4)) {
    do {
      iVar3 = *(int *)(*(long *)(param_2 + 8) + lVar10 * 4);
      uVar1 = *(undefined4 *)
               (*plVar9 + (long)*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar3 * 0x14) * 0x10);
      iVar3 = FUN_0044c4c0(param_1,iVar3,uVar1,param_3 & 0xffffffff,uVar8 & 0xffffffff,iVar2);
      iVar4 = FUN_0044c4c0(extraout_x15,*(undefined4 *)(*(long *)(extraout_x18 + 8) + lVar10 * 4),
                           uVar1,extraout_x12 & 0xffffffff,extraout_x14 & 0xffffffff,iVar7);
      if (iVar3 != iVar4) {
        return 1;
      }
      iVar3 = (int)lVar10;
      lVar10 = lVar10 + 1;
      param_3 = extraout_x9;
      uVar8 = extraout_x13;
      param_1 = extraout_x15_00;
      param_2 = extraout_x18_00;
    } while (iVar3 + 1 < *(int *)(extraout_x18_00 + 4));
  }
  return 0;
}

