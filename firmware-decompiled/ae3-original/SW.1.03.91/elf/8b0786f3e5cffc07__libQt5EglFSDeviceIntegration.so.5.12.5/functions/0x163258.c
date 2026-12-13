// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00163258
// address: 0x163258
// body: available
// range: 0x163258-0x1636c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00163258(long *param_1,uint *param_2,byte param_3,undefined8 param_4,uint param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  uint uVar23;
  undefined1 *puVar24;
  ulong uVar25;
  long in_x11;
  undefined1 *puVar26;
  int iVar27;
  uint uVar28;
  ulong extraout_x15;
  uint uVar29;
  uint extraout_w18;
  long lVar30;
  long lVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  
  uVar25 = (ulong)(param_5 + 2);
  uVar29 = *param_2;
  uVar28 = 0;
  uVar11 = param_5 >> 1;
  if (param_3 != 0) {
    uVar29 = uVar29 + 1;
  }
  uVar23 = 0xffff;
  uVar33 = uVar11;
  uVar20 = uVar11;
  while (uVar34 = uVar33, uVar28 < uVar20) {
    uVar33 = uVar20 + uVar28 >> 1;
    lVar31 = (ulong)(uVar33 << 1) + 0xe;
    lVar30 = in_x11 + lVar31;
    lVar6 = lVar30 + uVar25;
    uVar23 = (uint)CONCAT11(*(undefined1 *)(in_x11 + lVar31),*(undefined1 *)(lVar30 + 1));
    uVar19 = (uint)CONCAT11(*(undefined1 *)(lVar30 + uVar25),*(undefined1 *)(lVar6 + 1));
    if (uVar29 < uVar19) {
      uVar20 = uVar33;
    }
    else {
      if (uVar29 <= uVar23) {
        lVar30 = *param_1;
        uVar17 = (ulong)param_5;
        puVar7 = (undefined1 *)(*(long *)(lVar30 + 0x330) + *(long *)(lVar30 + 0x338));
        lVar31 = lVar6 + uVar17;
        puVar21 = (undefined1 *)(lVar31 + uVar17);
        uVar20 = (uint)CONCAT11(*(undefined1 *)(lVar31 + uVar17),puVar21[1]);
        iVar27 = (int)CONCAT11(*(undefined1 *)(lVar6 + uVar17),*(undefined1 *)(lVar31 + 1));
        uVar28 = uVar20;
        iVar15 = iVar27;
        if ((uVar11 - 1 <= uVar33) && (!(uVar19 != 0xffff || uVar23 != 0xffff))) {
          if (uVar20 == 0) {
            uVar28 = 0;
          }
          else {
            if (puVar7 < puVar21 + (ulong)uVar20 + 2) {
              iVar15 = 1;
              uVar28 = 0;
            }
          }
        }
        uVar34 = uVar33;
        if ((*(uint *)(param_1 + 4) >> 1 & 1) == 0) {
          if (uVar28 != 0xffff) goto LAB_00163478;
          if (param_3 != 0) goto LAB_001636a8;
          goto LAB_00163604;
        }
        uVar35 = uVar33;
        if (uVar28 == 0xffff) {
          uVar35 = uVar33 + 1;
        }
        puVar22 = puVar21;
        uVar18 = uVar19;
        uVar13 = uVar23;
        uVar32 = uVar33 * 2;
        goto LAB_001633a0;
      }
      uVar28 = uVar33 + 1;
    }
  }
LAB_001632a4:
  uVar25 = 0;
LAB_001634bc:
  if (param_3 == 0) goto LAB_00163608;
LAB_001635f0:
  uVar33 = uVar34;
  if ((uVar23 < uVar29) && (uVar33 = uVar34 + 1, uVar11 == uVar33)) {
LAB_00163604:
    uVar25 = 0;
  }
  else {
LAB_001636a8:
    iVar15 = FUN_00162de8(param_1,uVar33);
    iVar27 = (int)extraout_x15;
    uVar25 = extraout_x15;
    if (iVar15 != 0) {
      if (iVar27 != 0) {
        *param_2 = extraout_w18;
      }
      goto LAB_00163608;
    }
    *(uint *)(param_1 + 5) = extraout_w18;
    if (iVar27 == 0) {
      FUN_00162ef0(param_1);
      uVar25 = (ulong)*(uint *)((long)param_1 + 0x2c);
      if (*(uint *)((long)param_1 + 0x2c) == 0) goto LAB_00163604;
    }
    else {
      *(int *)((long)param_1 + 0x2c) = iVar27;
    }
    *param_2 = *(uint *)(param_1 + 5);
  }
LAB_00163608:
  return uVar25 & 0xffffffff;
LAB_001633a0:
  uVar32 = uVar32 - 2;
  if (uVar34 == 0) goto LAB_001633a4;
  lVar31 = in_x11 + (ulong)uVar32 + 0xe;
  uVar12 = (uint)CONCAT11(*(undefined1 *)(in_x11 + (ulong)uVar32 + 0xe),*(undefined1 *)(lVar31 + 1))
  ;
  if (uVar12 < uVar29) goto LAB_001633a4;
  lVar6 = lVar31 + uVar25;
  lVar8 = lVar6 + uVar17;
  uVar34 = uVar34 - 1;
  puVar22 = (undefined1 *)(lVar8 + uVar17);
  uVar18 = (uint)CONCAT11(*(undefined1 *)(lVar31 + uVar25),*(undefined1 *)(lVar6 + 1));
  iVar15 = (int)CONCAT11(*(undefined1 *)(lVar6 + uVar17),*(undefined1 *)(lVar8 + 1));
  uVar28 = (uint)CONCAT11(*(undefined1 *)(lVar8 + uVar17),puVar22[1]);
  if (uVar28 != 0xffff) {
    uVar35 = uVar34;
  }
  uVar13 = uVar12;
  goto LAB_001633a0;
LAB_001633a4:
  if (uVar35 == uVar33 + 1) {
    if (uVar34 == uVar33) {
      puVar21 = puVar22;
      uVar23 = uVar13;
      uVar19 = uVar18;
      iVar27 = iVar15;
      uVar20 = uVar28;
    }
    uVar28 = uVar20;
    uVar16 = (ulong)(uVar33 * 2 + 2);
    puVar24 = (undefined1 *)(in_x11 + uVar25 + 0xe + uVar16);
    puVar26 = (undefined1 *)(in_x11 + uVar25 + 0xf + uVar16);
    lVar31 = uVar17 * 2;
    uVar34 = uVar35;
    uVar35 = uVar33;
    uVar18 = uVar19;
    for (; puVar22 = puVar21, uVar34 < uVar11; uVar34 = uVar34 + 1) {
      puVar1 = puVar26 + -uVar25;
      puVar2 = puVar24 + -uVar25;
      uVar9 = *puVar24;
      uVar10 = *puVar26;
      puVar22 = puVar24;
      if (uVar29 < CONCAT11(uVar9,uVar10)) break;
      puVar22 = puVar26 + uVar17;
      puVar21 = puVar24 + lVar31;
      puVar3 = puVar24 + uVar17;
      puVar4 = puVar26 + lVar31;
      puVar26 = puVar26 + 2;
      puVar5 = puVar24 + lVar31;
      puVar24 = puVar24 + 2;
      iVar27 = (int)CONCAT11(*puVar3,*puVar22);
      uVar28 = (uint)CONCAT11(*puVar5,*puVar4);
      if (uVar28 != 0xffff) {
        uVar35 = uVar34;
      }
      uVar18 = (uint)CONCAT11(uVar9,uVar10);
      uVar23 = (uint)CONCAT11(*puVar2,*puVar1);
    }
    uVar34 = uVar34 - 1;
    if (uVar35 == uVar33) goto LAB_001632a4;
    uVar13 = uVar23;
    iVar15 = iVar27;
  }
  uVar23 = uVar13;
  bVar14 = uVar35 != uVar34;
  puVar21 = puVar22;
  uVar34 = uVar35;
  uVar19 = uVar18;
  if (bVar14) {
    lVar31 = (ulong)(uVar35 << 1) + 0xe;
    lVar6 = in_x11 + lVar31;
    uVar23 = (uint)CONCAT11(*(undefined1 *)(in_x11 + lVar31),*(undefined1 *)(lVar6 + 1));
    lVar31 = lVar6 + uVar25;
    uVar19 = (uint)CONCAT11(*(undefined1 *)(lVar6 + uVar25),*(undefined1 *)(lVar31 + 1));
    lVar6 = lVar31 + uVar17;
    puVar21 = (undefined1 *)(lVar6 + uVar17);
    iVar15 = (int)CONCAT11(*(undefined1 *)(lVar31 + uVar17),*(undefined1 *)(lVar6 + 1));
    uVar28 = (uint)CONCAT11(*(undefined1 *)(lVar6 + uVar17),puVar21[1]);
  }
LAB_00163478:
  if (uVar28 != 0) {
    uVar28 = uVar28 + (uVar29 - uVar19) * 2;
    if ((param_3 & puVar7 < puVar21 + uVar28) != 0) goto LAB_001635f0;
    uVar28 = (uint)CONCAT11(puVar21[uVar28],(puVar21 + uVar28)[1]);
    if (uVar28 == 0) goto LAB_001632a4;
    uVar28 = uVar28 + iVar15 & 0xffff;
    if ((uint)*(undefined8 *)(lVar30 + 0x20) <= uVar28) {
      uVar28 = 0;
    }
    uVar25 = (ulong)uVar28;
    goto LAB_001634bc;
  }
  uVar28 = uVar29 + iVar15;
  uVar25 = (ulong)(uVar28 & 0xffff);
  if (param_3 == 0) goto LAB_00163608;
  if ((uint)*(undefined8 *)(lVar30 + 0x20) <= (uVar28 & 0xffff)) {
    if ((int)uVar28 < 0) {
      if ((int)(uVar23 + iVar15) < 0) goto LAB_00163634;
      uVar29 = -iVar15;
    }
    else if ((int)uVar28 < 0x10000) {
LAB_00163634:
      if (0xffff < (int)(uVar23 + iVar15)) {
        uVar29 = 0x10000 - iVar15;
      }
    }
  }
  goto LAB_001635f0;
}

