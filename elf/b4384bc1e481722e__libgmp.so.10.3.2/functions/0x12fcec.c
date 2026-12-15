// 功能：功能未能确认；检查条件 param_1 < 2。
// rea decompile_all
// name: __gmpn_hgcd2_jacobi
// address: 0x12fcec
// body: available
// range: 0x12fcec-0x13007f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gmpn_hgcd2_jacobi(ulong param_1,ulong param_2,ulong param_3,ulong param_4,long *param_5,
                   uint *param_6)

{
  byte bVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined1 *puVar7;
  ulong uVar8;
  int extraout_w8;
  int extraout_w8_00;
  ulong uVar9;
  ulong extraout_x9;
  ulong extraout_x9_00;
  long lVar10;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  long extraout_x10_02;
  long *extraout_x11;
  long *extraout_x11_00;
  long *extraout_x11_01;
  long *extraout_x11_02;
  uint *extraout_x12;
  uint *extraout_x12_00;
  uint *extraout_x12_01;
  uint *extraout_x12_02;
  long lVar11;
  long extraout_x13;
  long extraout_x13_00;
  long extraout_x13_01;
  long extraout_x13_02;
  long lVar12;
  long extraout_x14;
  long extraout_x14_00;
  long extraout_x14_01;
  long extraout_x14_02;
  long lVar13;
  long extraout_x15;
  long extraout_x15_00;
  long extraout_x15_01;
  long extraout_x15_02;
  ulong uVar14;
  ulong extraout_x18;
  ulong extraout_x18_00;
  ulong local_10;
  ulong local_8;
  
  if (param_1 < 2 || param_3 < 2) {
    return 0;
  }
  if ((param_3 < param_1) || (param_1 == param_3 && param_4 < param_2)) {
    bVar2 = param_2 < param_4;
    param_2 = param_2 - param_4;
    param_1 = param_1 - (param_3 + bVar2);
    if (param_1 < 2) {
      return 0;
    }
    lVar11 = 0;
    lVar12 = 1;
    bVar1 = __gmp_jacobi_table[*param_6 * 8 + 5];
  }
  else {
    bVar2 = param_4 < param_2;
    param_4 = param_4 - param_2;
    param_3 = param_3 - (param_1 + bVar2);
    if (param_3 < 2) {
      return 0;
    }
    lVar11 = 1;
    lVar12 = 0;
    bVar1 = __gmp_jacobi_table[*param_6 * 8 + 1];
  }
  uVar4 = (uint)bVar1;
  lVar10 = 1;
  lVar13 = 1;
  if (param_1 < param_3) goto LAB_0012fe4c;
  while (param_1 != param_3) {
    if (param_1 < 0x100000000) {
      uVar9 = (param_2 >> 0x20) + (param_1 << 0x20);
      uVar14 = (param_4 >> 0x20) + (param_3 << 0x20);
      goto LAB_0012fd98;
    }
    param_1 = param_1 - (param_3 + (param_2 < param_4));
    if (param_1 < 2) break;
    if (param_3 < param_1) {
      lVar6 = FUN_0012fc2c(&local_10,param_1,param_2 - param_4,param_3,param_4);
      param_5 = extraout_x11;
      param_6 = extraout_x12;
      lVar11 = extraout_x13;
      lVar13 = extraout_x15;
      if (1 < local_8) {
        lVar6 = lVar6 + 1;
        lVar12 = extraout_x14 + extraout_x15 * lVar6;
        lVar10 = extraout_x10 + extraout_x13 * lVar6;
        uVar4 = ((uint)lVar6 & 3) + extraout_w8 + 4;
        param_1 = local_8;
        param_3 = extraout_x18;
        param_2 = local_10;
        goto LAB_0012fe40;
      }
      lVar12 = extraout_x14 + extraout_x15 * lVar6;
      lVar10 = extraout_x10 + extraout_x13 * lVar6;
      uVar4 = ((uint)lVar6 & 3) + extraout_w8 + 4;
LAB_0012fee8:
      uVar4 = (uint)(byte)__gmp_jacobi_table[uVar4];
      break;
    }
    lVar12 = lVar12 + lVar13;
    lVar10 = lVar10 + lVar11;
    uVar4 = uVar4 * 8 + 5;
    param_2 = param_2 - param_4;
LAB_0012fe40:
    uVar4 = (uint)(byte)__gmp_jacobi_table[uVar4];
    if (param_1 == param_3) break;
LAB_0012fe4c:
    if (param_3 < 0x100000000) {
      uVar9 = (param_2 >> 0x20) + (param_1 << 0x20);
      uVar14 = (param_4 >> 0x20) + (param_3 << 0x20);
      goto LAB_0012fe68;
    }
    param_3 = param_3 - (param_1 + (param_4 < param_2));
    if (param_3 < 2) break;
    if (param_1 < param_3) {
      lVar6 = FUN_0012fc2c(&local_10,param_3,param_4 - param_2,param_1,param_2);
      lVar10 = extraout_x10_00;
      param_5 = extraout_x11_00;
      param_6 = extraout_x12_00;
      lVar12 = extraout_x14_00;
      if (local_8 < 2) {
        lVar13 = extraout_x15_00 + lVar6 * extraout_x14_00;
        lVar11 = extraout_x13_00 + lVar6 * extraout_x10_00;
        uVar4 = ((uint)lVar6 & 3) + extraout_w8_00;
        goto LAB_0012fee8;
      }
      lVar6 = lVar6 + 1;
      lVar13 = extraout_x15_00 + lVar6 * extraout_x14_00;
      lVar11 = extraout_x13_00 + lVar6 * extraout_x10_00;
      uVar4 = ((uint)lVar6 & 3) + extraout_w8_00;
      param_1 = extraout_x9;
      param_3 = local_8;
      param_4 = local_10;
    }
    else {
      lVar13 = lVar13 + lVar12;
      lVar11 = lVar11 + lVar10;
      uVar4 = uVar4 * 8 + 1;
      param_4 = param_4 - param_2;
    }
    uVar4 = (uint)(byte)__gmp_jacobi_table[uVar4];
  }
LAB_0012feec:
  *param_5 = lVar13;
  param_5[1] = lVar12;
  param_5[2] = lVar11;
  param_5[3] = lVar10;
  *param_6 = uVar4;
  return 1;
LAB_0012fe68:
  if (uVar9 == uVar14) goto LAB_0012feec;
  uVar14 = uVar14 - uVar9;
  uVar8 = 0x1ffffffff;
  if (uVar14 < 0x200000000) goto LAB_0012feec;
  iVar5 = uVar4 * 8;
  lVar6 = 0x166000;
  if (uVar9 < uVar14) {
    lVar3 = FUN_0012fba4(&local_10,uVar14,uVar9);
    lVar10 = extraout_x10_02;
    param_5 = extraout_x11_02;
    param_6 = extraout_x12_02;
    lVar12 = extraout_x14_02;
    if (uVar8 < local_10) {
      lVar3 = lVar3 + 1;
      puVar7 = *(undefined1 **)(lVar6 + 0xf20);
      lVar13 = extraout_x15_02 + extraout_x14_02 * lVar3;
      lVar11 = extraout_x13_02 + extraout_x10_02 * lVar3;
      uVar4 = ((uint)lVar3 & 3) + iVar5;
      uVar9 = extraout_x9_00;
      uVar14 = local_10;
      goto LAB_0012fea0;
    }
    lVar13 = extraout_x15_02 + extraout_x14_02 * lVar3;
    lVar11 = extraout_x13_02 + extraout_x10_02 * lVar3;
LAB_0012fff4:
    uVar4 = (uint)*(byte *)(*(long *)(lVar6 + 0xf20) + (ulong)(((uint)lVar3 & 3) + iVar5));
    goto LAB_0012feec;
  }
  puVar7 = __gmp_jacobi_table;
  lVar13 = lVar13 + lVar12;
  lVar11 = lVar11 + lVar10;
  uVar4 = iVar5 + 1;
LAB_0012fea0:
  uVar4 = (uint)(byte)puVar7[uVar4];
LAB_0012fd98:
  if (uVar9 == uVar14) goto LAB_0012feec;
  uVar9 = uVar9 - uVar14;
  uVar8 = 0x1ffffffff;
  if (uVar9 < 0x200000000) goto LAB_0012feec;
  iVar5 = uVar4 * 8;
  lVar6 = 0x166000;
  if (uVar14 < uVar9) {
    lVar3 = FUN_0012fba4(&local_10,uVar9,uVar14);
    iVar5 = iVar5 + 4;
    param_5 = extraout_x11_01;
    param_6 = extraout_x12_01;
    lVar11 = extraout_x13_01;
    lVar13 = extraout_x15_01;
    if (local_10 <= uVar8) {
      lVar12 = extraout_x14_01 + extraout_x15_01 * lVar3;
      lVar10 = extraout_x10_01 + extraout_x13_01 * lVar3;
      goto LAB_0012fff4;
    }
    lVar3 = lVar3 + 1;
    puVar7 = *(undefined1 **)(lVar6 + 0xf20);
    lVar12 = extraout_x14_01 + extraout_x15_01 * lVar3;
    lVar10 = extraout_x10_01 + extraout_x13_01 * lVar3;
    uVar4 = ((uint)lVar3 & 3) + iVar5;
    uVar9 = local_10;
    uVar14 = extraout_x18_00;
  }
  else {
    puVar7 = __gmp_jacobi_table;
    lVar12 = lVar12 + lVar13;
    lVar10 = lVar10 + lVar11;
    uVar4 = iVar5 + 5;
  }
  uVar4 = (uint)(byte)puVar7[uVar4];
  goto LAB_0012fe68;
}

