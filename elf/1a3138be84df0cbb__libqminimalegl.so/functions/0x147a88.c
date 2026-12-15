// 功能：功能未能确认；检查 uVar14 与掩码 0xfffe 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00147a88
// address: 0x147a88
// body: available
// range: 0x147a88-0x147aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00147a88(long *param_1,uint *param_2,byte param_3)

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
  ushort uVar14;
  bool bVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  uint uVar24;
  undefined1 *puVar25;
  ulong uVar26;
  long lVar27;
  undefined1 *puVar28;
  int iVar29;
  uint uVar30;
  ulong extraout_x15;
  uint uVar31;
  uint extraout_w18;
  long lVar32;
  long lVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  
  lVar27 = param_1[3];
  uVar14 = CONCAT11(*(undefined1 *)(lVar27 + 6),*(undefined1 *)(lVar27 + 7));
  uVar18 = (ulong)(uVar14 & 0xfffffffe);
  if ((uVar14 & 0xfffe) == 0) {
    return 0;
  }
  uVar26 = (ulong)((uVar14 & 0xfffffffe) + 2);
  uVar31 = *param_2;
  uVar30 = 0;
  uVar11 = (uint)(uVar14 >> 1);
  if (param_3 != 0) {
    uVar31 = uVar31 + 1;
  }
  uVar24 = 0xffff;
  uVar35 = uVar11;
  uVar21 = uVar11;
  while (uVar36 = uVar35, uVar30 < uVar21) {
    uVar35 = uVar21 + uVar30 >> 1;
    lVar33 = (ulong)(uVar35 << 1) + 0xe;
    lVar32 = lVar27 + lVar33;
    lVar6 = lVar32 + uVar26;
    uVar24 = (uint)CONCAT11(*(undefined1 *)(lVar27 + lVar33),*(undefined1 *)(lVar32 + 1));
    uVar20 = (uint)CONCAT11(*(undefined1 *)(lVar32 + uVar26),*(undefined1 *)(lVar6 + 1));
    if (uVar31 < uVar20) {
      uVar21 = uVar35;
    }
    else {
      if (uVar31 <= uVar24) {
        lVar32 = *param_1;
        puVar7 = (undefined1 *)(*(long *)(lVar32 + 0x330) + *(long *)(lVar32 + 0x338));
        lVar33 = lVar6 + uVar18;
        puVar22 = (undefined1 *)(lVar33 + uVar18);
        uVar21 = (uint)CONCAT11(*(undefined1 *)(lVar33 + uVar18),puVar22[1]);
        iVar29 = (int)CONCAT11(*(undefined1 *)(lVar6 + uVar18),*(undefined1 *)(lVar33 + 1));
        uVar30 = uVar21;
        iVar16 = iVar29;
        if ((uVar11 - 1 <= uVar35) && (!(uVar20 != 0xffff || uVar24 != 0xffff))) {
          if (uVar21 == 0) {
            uVar30 = 0;
          }
          else {
            if (puVar7 < puVar22 + (ulong)uVar21 + 2) {
              iVar16 = 1;
              uVar30 = 0;
            }
          }
        }
        uVar36 = uVar35;
        if ((*(uint *)(param_1 + 4) >> 1 & 1) == 0) {
          if (uVar30 != 0xffff) goto LAB_00147ccc;
          if (param_3 != 0) goto LAB_00147efc;
          goto LAB_00147e58;
        }
        uVar37 = uVar35;
        if (uVar30 == 0xffff) {
          uVar37 = uVar35 + 1;
        }
        puVar23 = puVar22;
        uVar19 = uVar20;
        uVar13 = uVar24;
        uVar34 = uVar35 * 2;
        goto LAB_00147bf4;
      }
      uVar30 = uVar35 + 1;
    }
  }
LAB_00147af8:
  uVar18 = 0;
LAB_00147d10:
  if (param_3 == 0) goto LAB_00147e5c;
LAB_00147e44:
  uVar35 = uVar36;
  if ((uVar24 < uVar31) && (uVar35 = uVar36 + 1, uVar11 == uVar35)) {
LAB_00147e58:
    uVar18 = 0;
  }
  else {
LAB_00147efc:
    iVar16 = FUN_0014763c(param_1,uVar35);
    iVar29 = (int)extraout_x15;
    uVar18 = extraout_x15;
    if (iVar16 != 0) {
      if (iVar29 != 0) {
        *param_2 = extraout_w18;
      }
      goto LAB_00147e5c;
    }
    *(uint *)(param_1 + 5) = extraout_w18;
    if (iVar29 == 0) {
      FUN_00147744(param_1);
      uVar18 = (ulong)*(uint *)((long)param_1 + 0x2c);
      if (*(uint *)((long)param_1 + 0x2c) == 0) goto LAB_00147e58;
    }
    else {
      *(int *)((long)param_1 + 0x2c) = iVar29;
    }
    *param_2 = *(uint *)(param_1 + 5);
  }
LAB_00147e5c:
  return uVar18 & 0xffffffff;
LAB_00147bf4:
  uVar34 = uVar34 - 2;
  if (uVar36 == 0) goto LAB_00147bf8;
  lVar33 = lVar27 + (ulong)uVar34 + 0xe;
  uVar12 = (uint)CONCAT11(*(undefined1 *)(lVar27 + (ulong)uVar34 + 0xe),*(undefined1 *)(lVar33 + 1))
  ;
  if (uVar12 < uVar31) goto LAB_00147bf8;
  lVar6 = lVar33 + uVar26;
  lVar8 = lVar6 + uVar18;
  uVar36 = uVar36 - 1;
  puVar23 = (undefined1 *)(lVar8 + uVar18);
  uVar19 = (uint)CONCAT11(*(undefined1 *)(lVar33 + uVar26),*(undefined1 *)(lVar6 + 1));
  iVar16 = (int)CONCAT11(*(undefined1 *)(lVar6 + uVar18),*(undefined1 *)(lVar8 + 1));
  uVar30 = (uint)CONCAT11(*(undefined1 *)(lVar8 + uVar18),puVar23[1]);
  if (uVar30 != 0xffff) {
    uVar37 = uVar36;
  }
  uVar13 = uVar12;
  goto LAB_00147bf4;
LAB_00147bf8:
  if (uVar37 == uVar35 + 1) {
    if (uVar36 == uVar35) {
      puVar22 = puVar23;
      uVar24 = uVar13;
      uVar20 = uVar19;
      iVar29 = iVar16;
      uVar21 = uVar30;
    }
    uVar30 = uVar21;
    uVar17 = (ulong)(uVar35 * 2 + 2);
    puVar25 = (undefined1 *)(lVar27 + uVar26 + 0xe + uVar17);
    puVar28 = (undefined1 *)(lVar27 + uVar26 + 0xf + uVar17);
    lVar33 = uVar18 * 2;
    uVar36 = uVar37;
    uVar37 = uVar35;
    uVar19 = uVar20;
    for (; puVar23 = puVar22, uVar36 < uVar11; uVar36 = uVar36 + 1) {
      puVar1 = puVar28 + -uVar26;
      puVar2 = puVar25 + -uVar26;
      uVar9 = *puVar25;
      uVar10 = *puVar28;
      puVar23 = puVar25;
      if (uVar31 < CONCAT11(uVar9,uVar10)) break;
      puVar23 = puVar28 + uVar18;
      puVar22 = puVar25 + lVar33;
      puVar3 = puVar25 + uVar18;
      puVar4 = puVar28 + lVar33;
      puVar28 = puVar28 + 2;
      puVar5 = puVar25 + lVar33;
      puVar25 = puVar25 + 2;
      iVar29 = (int)CONCAT11(*puVar3,*puVar23);
      uVar30 = (uint)CONCAT11(*puVar5,*puVar4);
      if (uVar30 != 0xffff) {
        uVar37 = uVar36;
      }
      uVar19 = (uint)CONCAT11(uVar9,uVar10);
      uVar24 = (uint)CONCAT11(*puVar2,*puVar1);
    }
    uVar36 = uVar36 - 1;
    if (uVar37 == uVar35) goto LAB_00147af8;
    uVar13 = uVar24;
    iVar16 = iVar29;
  }
  uVar24 = uVar13;
  bVar15 = uVar37 != uVar36;
  puVar22 = puVar23;
  uVar36 = uVar37;
  uVar20 = uVar19;
  if (bVar15) {
    lVar33 = (ulong)(uVar37 << 1) + 0xe;
    lVar6 = lVar27 + lVar33;
    uVar24 = (uint)CONCAT11(*(undefined1 *)(lVar27 + lVar33),*(undefined1 *)(lVar6 + 1));
    lVar27 = lVar6 + uVar26;
    uVar20 = (uint)CONCAT11(*(undefined1 *)(lVar6 + uVar26),*(undefined1 *)(lVar27 + 1));
    lVar33 = lVar27 + uVar18;
    puVar22 = (undefined1 *)(lVar33 + uVar18);
    iVar16 = (int)CONCAT11(*(undefined1 *)(lVar27 + uVar18),*(undefined1 *)(lVar33 + 1));
    uVar30 = (uint)CONCAT11(*(undefined1 *)(lVar33 + uVar18),puVar22[1]);
  }
LAB_00147ccc:
  if (uVar30 != 0) {
    uVar30 = uVar30 + (uVar31 - uVar20) * 2;
    if ((param_3 & puVar7 < puVar22 + uVar30) != 0) goto LAB_00147e44;
    uVar30 = (uint)CONCAT11(puVar22[uVar30],(puVar22 + uVar30)[1]);
    if (uVar30 == 0) goto LAB_00147af8;
    uVar30 = uVar30 + iVar16 & 0xffff;
    if ((uint)*(undefined8 *)(lVar32 + 0x20) <= uVar30) {
      uVar30 = 0;
    }
    uVar18 = (ulong)uVar30;
    goto LAB_00147d10;
  }
  uVar30 = uVar31 + iVar16;
  uVar18 = (ulong)(uVar30 & 0xffff);
  if (param_3 == 0) goto LAB_00147e5c;
  if ((uint)*(undefined8 *)(lVar32 + 0x20) <= (uVar30 & 0xffff)) {
    if ((int)uVar30 < 0) {
      if ((int)(uVar24 + iVar16) < 0) goto LAB_00147e88;
      uVar31 = -iVar16;
    }
    else if ((int)uVar30 < 0x10000) {
LAB_00147e88:
      if (0xffff < (int)(uVar24 + iVar16)) {
        uVar31 = 0x10000 - iVar16;
      }
    }
  }
  goto LAB_00147e44;
}

