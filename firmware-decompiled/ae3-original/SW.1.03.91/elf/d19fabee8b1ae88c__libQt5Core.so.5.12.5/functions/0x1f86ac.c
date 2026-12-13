// 功能：功能未能确认；检查条件 param_5 == 1。
// rea decompile_all
// name: FUN_001f86ac
// address: 0x1f86ac
// body: available
// range: 0x1f86ac-0x1f8863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001f86ac(ushort *param_1,ulong param_2,long param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ushort *puVar6;
  long lVar7;
  long extraout_x8;
  ushort *extraout_x13;
  ushort *extraout_x13_00;
  ushort *extraout_x13_01;
  ushort *puVar8;
  ushort *extraout_x13_02;
  ushort *extraout_x13_03;
  ushort *extraout_x13_04;
  int extraout_w14;
  int extraout_w14_00;
  ushort *extraout_x15;
  undefined8 extraout_x15_00;
  ushort *extraout_x15_01;
  ushort *extraout_x15_02;
  ushort *extraout_x15_03;
  ushort *extraout_x15_04;
  ushort *extraout_x15_05;
  int extraout_w18;
  int extraout_w18_00;
  int extraout_w18_01;
  long lVar9;
  long extraout_x18;
  long extraout_x18_00;
  int iVar10;
  
  lVar9 = (long)param_4;
  uVar5 = -(param_2 >> 0x1f & 1) & 0xfffffffe00000000 | (param_2 & 0xffffffff) << 1;
  uVar1 = param_4 - 1;
  puVar8 = (ushort *)((long)param_1 + uVar5);
  lVar7 = param_3 + (ulong)uVar1 * 2;
  puVar6 = puVar8 + uVar1;
  if (param_5 == 1) {
    iVar3 = 0;
    iVar10 = 0;
    for (lVar4 = 0; (int)lVar4 < param_4; lVar4 = lVar4 + 1) {
      iVar10 = (uint)*(ushort *)(lVar7 + lVar4 * -2) + iVar10 * 2;
      iVar3 = (uint)puVar6[-lVar4] + iVar3 * 2;
    }
    iVar3 = iVar3 - (uint)*(ushort *)((long)param_1 + uVar5);
    lVar7 = lVar9;
    while (param_1 <= puVar8) {
      iVar3 = (uint)*puVar8 + iVar3;
      if ((iVar10 == iVar3) &&
         (iVar2 = FUN_001f859c(lVar7,param_3,lVar7,puVar8,1), puVar8 = extraout_x13,
         puVar6 = extraout_x15, param_1 = extraout_x15, lVar7 = extraout_x18, iVar3 = extraout_w14,
         iVar2 == 0)) {
LAB_001f875c:
        return (ulong)((long)puVar8 - (long)puVar6) >> 1 & 0xffffffff;
      }
      puVar8 = puVar8 + -1;
      if (uVar1 < 0x20) {
        iVar3 = iVar3 - ((uint)puVar8[lVar9] << (ulong)(uVar1 & 0x1f));
      }
      iVar3 = iVar3 << 1;
    }
  }
  else {
    iVar10 = 0;
    for (lVar4 = 0; (int)lVar4 < (int)lVar9; lVar4 = lVar4 + 1) {
      lVar9 = lVar4 * 2;
      iVar3 = FUN_001f8460(lVar7 + lVar4 * -2,param_3);
      iVar10 = iVar10 * 2 + iVar3;
      FUN_001f8460((long)puVar6 - lVar9,extraout_x15_00);
      lVar7 = extraout_x8;
      puVar8 = extraout_x13_00;
      param_1 = extraout_x15_01;
      lVar9 = extraout_x18_00;
    }
    FUN_001f8460(puVar8,param_1);
    puVar8 = extraout_x13_01;
    puVar6 = extraout_x15_02;
    while (puVar6 <= puVar8) {
      iVar2 = FUN_001f8460(puVar8,puVar6);
      puVar8 = extraout_x13_02;
      puVar6 = extraout_x15_03;
      iVar3 = extraout_w18_00;
      if ((iVar10 == extraout_w14_00 + iVar2) &&
         (iVar2 = FUN_001f859c((long)extraout_w18,extraout_x13_02,(long)extraout_w18,param_3,0),
         puVar8 = extraout_x13_03, puVar6 = extraout_x15_04, iVar3 = extraout_w18_01, iVar2 == 0))
      goto LAB_001f875c;
      puVar8 = puVar8 + -1;
      if (uVar1 < 0x20) {
        FUN_001f8460(puVar8 + iVar3,puVar6);
        puVar8 = extraout_x13_04;
        puVar6 = extraout_x15_05;
      }
    }
  }
  return 0xffffffff;
}

