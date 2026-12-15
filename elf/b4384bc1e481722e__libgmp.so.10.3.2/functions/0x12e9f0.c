// 功能：功能未能确认；检查条件 param_1 < 2。
// rea decompile_all
// name: __gmpn_hgcd2
// address: 0x12e9f0
// body: available
// range: 0x12e9f0-0x12ec4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 __gmpn_hgcd2(ulong param_1,ulong param_2,ulong param_3,ulong param_4,long *param_5)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong uVar5;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x10;
  ulong extraout_x11;
  long lVar6;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long lVar7;
  long extraout_x13;
  long extraout_x13_00;
  long extraout_x13_01;
  long extraout_x13_02;
  long lVar8;
  long extraout_x14;
  long extraout_x14_00;
  long extraout_x14_01;
  long extraout_x14_02;
  long lVar9;
  long extraout_x15;
  long extraout_x15_00;
  long extraout_x15_01;
  long extraout_x15_02;
  long *extraout_x18;
  long *extraout_x18_00;
  long *extraout_x18_01;
  long *extraout_x18_02;
  ulong local_10;
  ulong local_8;
  
  if (param_1 < 2 || param_3 < 2) {
    return 0;
  }
  if ((param_3 < param_1) || (param_1 == param_3 && param_4 < param_2)) {
    bVar1 = param_2 < param_4;
    param_2 = param_2 - param_4;
    param_1 = param_1 - (param_3 + bVar1);
    if (param_1 < 2) {
      return 0;
    }
    lVar7 = 0;
    lVar8 = 1;
  }
  else {
    bVar1 = param_4 < param_2;
    param_4 = param_4 - param_2;
    param_3 = param_3 - (param_1 + bVar1);
    if (param_3 < 2) {
      return 0;
    }
    lVar7 = 1;
    lVar8 = 0;
  }
  lVar6 = 1;
  lVar9 = 1;
  if (param_1 < param_3) goto LAB_0012eae8;
  while (param_1 != param_3) {
    if (param_1 < 0x100000000) {
      uVar4 = (param_2 >> 0x20) + (param_1 << 0x20);
      uVar5 = (param_4 >> 0x20) + (param_3 << 0x20);
      goto LAB_0012ea78;
    }
    param_1 = param_1 - (param_3 + (param_2 < param_4));
    if (param_1 < 2) break;
    if (param_3 < param_1) {
      lVar2 = FUN_0012e930(&local_10,param_1,param_2 - param_4,param_3,param_4);
      lVar6 = extraout_x12;
      lVar7 = extraout_x13;
      lVar8 = extraout_x14;
      lVar9 = extraout_x15;
      param_5 = extraout_x18;
      if (local_8 < 2) goto LAB_0012eb4c;
      lVar8 = extraout_x14 + extraout_x15 * (lVar2 + 1);
      lVar6 = extraout_x12 + extraout_x13 * (lVar2 + 1);
      param_1 = local_8;
      param_3 = extraout_x9;
      param_4 = extraout_x10;
      param_2 = local_10;
    }
    else {
      lVar8 = lVar8 + lVar9;
      lVar6 = lVar6 + lVar7;
      param_2 = param_2 - param_4;
    }
    if (param_1 == param_3) break;
LAB_0012eae8:
    if (param_3 < 0x100000000) {
      uVar4 = (param_2 >> 0x20) + (param_1 << 0x20);
      uVar5 = (param_4 >> 0x20) + (param_3 << 0x20);
      goto LAB_0012eb04;
    }
    param_3 = param_3 - (param_1 + (param_4 < param_2));
    if (param_3 < 2) break;
    if (param_1 < param_3) {
      lVar2 = FUN_0012e930(&local_10,param_3,param_4 - param_2,param_1,param_2);
      lVar6 = extraout_x12_00;
      lVar7 = extraout_x13_00;
      lVar8 = extraout_x14_00;
      lVar9 = extraout_x15_00;
      param_5 = extraout_x18_00;
      if (local_8 < 2) goto LAB_0012ebcc;
      lVar9 = extraout_x15_00 + (lVar2 + 1) * extraout_x14_00;
      lVar7 = extraout_x13_00 + (lVar2 + 1) * extraout_x12_00;
      param_1 = extraout_x8;
      param_3 = local_8;
      param_4 = local_10;
      param_2 = extraout_x11;
    }
    else {
      lVar9 = lVar9 + lVar8;
      lVar7 = lVar7 + lVar6;
      param_4 = param_4 - param_2;
    }
  }
  goto LAB_0012eb54;
LAB_0012eb4c:
  lVar8 = lVar8 + lVar9 * lVar2;
  lVar6 = lVar6 + lVar7 * lVar2;
  goto LAB_0012eb54;
LAB_0012ebcc:
  lVar9 = lVar9 + lVar8 * lVar2;
  lVar7 = lVar7 + lVar6 * lVar2;
  goto LAB_0012eb54;
LAB_0012eb04:
  uVar5 = uVar5 - uVar4;
  uVar3 = 0x1ffffffff;
  if (0x1ffffffff < uVar5) {
    if (uVar4 < uVar5) {
      lVar2 = FUN_0012e8a8(&local_10,uVar5,uVar4);
      lVar6 = extraout_x12_02;
      lVar7 = extraout_x13_02;
      lVar8 = extraout_x14_02;
      lVar9 = extraout_x15_02;
      param_5 = extraout_x18_02;
      if (local_10 <= uVar3) goto LAB_0012ebcc;
      lVar9 = extraout_x15_02 + extraout_x14_02 * (lVar2 + 1);
      lVar7 = extraout_x13_02 + extraout_x12_02 * (lVar2 + 1);
      uVar4 = extraout_x8_00;
      uVar5 = local_10;
    }
    else {
      lVar9 = lVar9 + lVar8;
      lVar7 = lVar7 + lVar6;
    }
LAB_0012ea78:
    uVar4 = uVar4 - uVar5;
    uVar3 = 0x1ffffffff;
    if (uVar4 < 0x200000000) goto LAB_0012eb54;
    if (uVar5 < uVar4) {
      lVar2 = FUN_0012e8a8(&local_10,uVar4,uVar5);
      lVar6 = extraout_x12_01;
      lVar7 = extraout_x13_01;
      lVar8 = extraout_x14_01;
      lVar9 = extraout_x15_01;
      param_5 = extraout_x18_01;
      if (local_10 <= uVar3) goto LAB_0012eb4c;
      lVar8 = extraout_x14_01 + extraout_x15_01 * (lVar2 + 1);
      lVar6 = extraout_x12_01 + extraout_x13_01 * (lVar2 + 1);
      uVar4 = local_10;
      uVar5 = extraout_x9_00;
    }
    else {
      lVar8 = lVar8 + lVar9;
      lVar6 = lVar6 + lVar7;
    }
    goto LAB_0012eb04;
  }
LAB_0012eb54:
  *param_5 = lVar9;
  param_5[1] = lVar8;
  param_5[2] = lVar7;
  param_5[3] = lVar6;
  return 1;
}

