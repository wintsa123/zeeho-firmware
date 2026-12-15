// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_0011b2b4
// address: 0x11b2b4
// body: available
// range: 0x11b2b4-0x11b52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011b2b4(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 extraout_x8;
  long lVar6;
  long extraout_x8_00;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  uint uVar7;
  byte local_28 [8];
  undefined8 local_20;
  byte local_18 [24];
  
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    return 0x9c;
  }
  if ((0x10 < *(byte *)(param_1 + 0x231)) ||
     ((1L << ((ulong)*(byte *)(param_1 + 0x231) & 0x3f) & 0x11100U) == 0)) {
    return 0x3b;
  }
  if (*(long *)(*(long *)(param_1 + 0x18) + 0x20) != 0x10) {
    return 0xc;
  }
  if (param_2 == 0) {
    return 0x2d;
  }
  if (7 < param_3 - 8U) {
    return 0x8b;
  }
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  local_20 = 0;
  uVar3 = (**(code **)(*(long *)(param_1 + 0x18) + 0x40))(param_1 + 0x240,param_1 + 0xc0,local_28);
  FUN_0011acbc(param_1 + 0xd0,param_1 + 0xc0);
  FUN_0011acbc(param_1 + 0xe0,extraout_x8);
  lVar6 = param_1 + 0xf0;
  do {
    FUN_0011acbc(lVar6,lVar6 + -0x10);
    lVar6 = extraout_x8_00 + 0x10;
  } while (extraout_x9 != lVar6);
  memset(local_28,0,0x10U - param_3);
  FUN_0011abd0(local_28 + (0x10U - param_3),param_2,param_3);
  uVar1 = local_20;
  local_28[0] = *(char *)(param_1 + 0x231) << 4;
  local_28[0xf - param_3] = local_28[0xf - param_3] | 1;
  bVar2 = local_20._7_1_;
  uVar7 = (uint)local_20._7_1_;
  local_20 = local_20 & 0xc0ffffffffffffff;
  uVar4 = (**(code **)(*(long *)(param_1 + 0x18) + 0x40))(param_1 + 0x240,local_28,local_28);
  if (uVar3 < uVar4) {
    uVar3 = uVar4;
  }
  FUN_0011abd0(local_18,local_28,0x10);
  FUN_0011ac24(extraout_x9_00 + 0x10,local_28,local_28 + 1,8);
  lVar6 = extraout_x9_01 + ((ulong)(bVar2 >> 3) & 7);
  if ((uVar1 & 0x700000000000000) == 0) {
    lVar5 = 0;
    do {
      *(undefined1 *)(param_1 + 0x80 + lVar5) = *(undefined1 *)(lVar6 + lVar5);
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x10);
  }
  else {
    lVar5 = 0;
    do {
      *(byte *)(param_1 + 0x80 + lVar5) =
           (byte)((int)(uint)*(byte *)(lVar6 + lVar5 + 1) >> (8 - (uVar7 & 7) & 0x1f)) |
           *(char *)(lVar6 + lVar5) << (ulong)(uVar7 & 7);
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x10);
  }
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0;
  *(undefined8 *)(param_1 + 0x208) = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  local_20 = 0;
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  local_18[6] = 0;
  local_18[7] = 0;
  *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) & 0xf3 | 2;
  local_18[8] = 0;
  local_18[9] = 0;
  local_18[10] = 0;
  local_18[0xb] = 0;
  local_18[0xc] = 0;
  local_18[0xd] = 0;
  local_18[0xe] = 0;
  local_18[0xf] = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 0x228) = 0;
  *(undefined1 *)(param_1 + 0x230) = 0;
  *(byte *)(param_1 + 0x232) = *(byte *)(param_1 + 0x232) & 0xfc;
  local_18[0x10] = 0;
  local_18[0x11] = 0;
  local_18[0x12] = 0;
  local_18[0x13] = 0;
  local_18[0x14] = 0;
  local_18[0x15] = 0;
  local_18[0x16] = 0;
  local_18[0x17] = 0;
  if (uVar3 != 0) {
    FUN_0010e718(uVar3 + 0x20);
  }
  return 0;
}

