// 功能：功能未能确认；可见对 CARRY8、SUB168 的调用。
// rea decompile_all
// name: FUN_0016662c
// address: 0x16662c
// body: available
// range: 0x16662c-0x166bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0016662c(long param_1,int param_2,ulong *param_3,int param_4,ulong *param_5,ulong param_6)

{
  ulong *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  bool bVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong *puVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  undefined1 auVar24 [12];
  
  auVar24._8_4_ = param_2;
  auVar24._0_8_ = param_1;
  iVar13 = (int)param_6;
  if (iVar13 == 1) {
LAB_00166674:
    uVar16 = *param_5;
    uVar11 = param_3[(long)param_4 + -1];
    uVar12 = uVar11;
    if (uVar16 <= uVar11) {
      uVar12 = uVar11 - uVar16;
    }
    uVar15 = uVar16 >> 0x20;
    for (lVar10 = (long)(param_4 + -2); -1 < (int)lVar10; lVar10 = lVar10 + -1) {
      uVar23 = 0;
      if (uVar15 != 0) {
        uVar23 = uVar12 / uVar15;
      }
      uVar17 = (uVar16 & 0xffffffff) * uVar23;
      uVar12 = param_3[lVar10] >> 0x20 | uVar12 - uVar23 * uVar15 << 0x20;
      if (uVar12 < uVar17) {
        uVar12 = uVar12 + uVar16;
        uVar8 = uVar23 - 1;
        if ((uVar16 <= uVar12) && (uVar12 < uVar17)) {
          uVar12 = uVar12 + uVar16;
          uVar8 = uVar23 - 2;
        }
      }
      else {
        uVar8 = uVar23;
      }
      uVar23 = 0;
      if (uVar15 != 0) {
        uVar23 = (uVar12 - uVar17) / uVar15;
      }
      uVar18 = (uVar16 & 0xffffffff) * uVar23;
      uVar12 = param_3[lVar10] & 0xffffffff | (uVar12 - uVar17) - uVar23 * uVar15 << 0x20;
      if (uVar12 < uVar18) {
        uVar12 = uVar12 + uVar16;
        uVar17 = uVar23 - 1;
        if ((uVar16 <= uVar12) && (uVar12 < uVar18)) {
          uVar12 = uVar12 + uVar16;
          uVar17 = uVar23 - 2;
        }
      }
      else {
        uVar17 = uVar23;
      }
      uVar12 = uVar12 - uVar18;
      *(ulong *)(auVar24._0_8_ + (long)auVar24._8_4_ * 8 + lVar10 * 8) = uVar17 | uVar8 << 0x20;
    }
    for (lVar10 = (long)(auVar24._8_4_ + -1); -1 < (int)lVar10; lVar10 = lVar10 + -1) {
      uVar23 = 0;
      if (uVar15 != 0) {
        uVar23 = uVar12 / uVar15;
      }
      uVar17 = (uVar16 & 0xffffffff) * uVar23;
      uVar12 = uVar12 - uVar23 * uVar15 << 0x20;
      if (uVar12 < uVar17) {
        uVar12 = uVar12 + uVar16;
        uVar8 = uVar23 - 1;
        if ((uVar16 <= uVar12) && (uVar12 < uVar17)) {
          uVar12 = uVar12 + uVar16;
          uVar8 = uVar23 - 2;
        }
      }
      else {
        uVar8 = uVar23;
      }
      uVar23 = 0;
      if (uVar15 != 0) {
        uVar23 = (uVar12 - uVar17) / uVar15;
      }
      uVar18 = (uVar16 & 0xffffffff) * uVar23;
      uVar12 = (uVar12 - uVar17) - uVar23 * uVar15 << 0x20;
      if (uVar12 < uVar18) {
        uVar12 = uVar12 + uVar16;
        uVar17 = uVar23 - 1;
        if ((uVar16 <= uVar12) && (uVar12 < uVar18)) {
          uVar12 = uVar12 + uVar16;
          uVar17 = uVar23 - 2;
        }
      }
      else {
        uVar17 = uVar23;
      }
      uVar12 = uVar12 - uVar18;
      *(ulong *)(auVar24._0_8_ + lVar10 * 8) = uVar17 | uVar8 << 0x20;
    }
    *param_3 = uVar12;
    return uVar16 <= uVar11;
  }
  if (iVar13 == 2) {
    puVar19 = param_3 + (long)param_4 + -2;
    uVar11 = *param_5;
    uVar16 = param_5[1];
    uVar15 = puVar19[1];
    uVar12 = param_3[(long)param_4 + -2];
    if ((uVar15 < uVar16) ||
       ((uVar16 >= uVar15 && uVar12 <= uVar11) && (uVar16 < uVar15 || uVar11 != uVar12))) {
      bVar6 = false;
    }
    else {
      bVar6 = uVar12 < uVar11;
      uVar12 = uVar12 - uVar11;
      uVar15 = uVar15 - (uVar16 + bVar6);
      bVar6 = true;
    }
    uVar23 = uVar16 >> 0x20;
    lVar10 = (long)(param_4 + param_2 + -3);
    do {
      if ((int)lVar10 < 0) {
        *puVar19 = uVar12;
        puVar19[1] = uVar15;
        return bVar6;
      }
      if ((int)lVar10 < param_2) {
        *puVar19 = 0;
      }
      else {
        puVar19 = puVar19 + -1;
      }
      uVar17 = *puVar19;
      if (uVar15 == uVar16) {
        uVar12 = uVar15 + uVar12;
        if (uVar15 <= uVar12) {
          uVar18 = 0xffffffffffffffff;
          uVar8 = uVar11 - (uVar11 != 0);
          uVar15 = -uVar11;
          goto LAB_001668e4;
        }
        *(undefined8 *)(param_1 + lVar10 * 8) = 0xffffffffffffffff;
        uVar15 = (uVar12 - uVar11) + (ulong)CARRY8(uVar17,uVar11);
        uVar21 = uVar11;
      }
      else {
        uVar8 = 0;
        if (uVar23 != 0) {
          uVar8 = uVar15 / uVar23;
        }
        uVar18 = (uVar16 & 0xffffffff) * uVar8;
        uVar15 = uVar12 >> 0x20 | uVar15 - uVar8 * uVar23 << 0x20;
        if (uVar15 < uVar18) {
          uVar15 = uVar15 + uVar16;
          uVar21 = uVar8 - 1;
          if ((uVar16 <= uVar15) && (uVar15 < uVar18)) {
            uVar15 = uVar15 + uVar16;
            uVar21 = uVar8 - 2;
          }
        }
        else {
          uVar21 = uVar8;
        }
        uVar8 = 0;
        if (uVar23 != 0) {
          uVar8 = (uVar15 - uVar18) / uVar23;
        }
        uVar14 = (uVar16 & 0xffffffff) * uVar8;
        uVar12 = uVar12 & 0xffffffff | (uVar15 - uVar18) - uVar8 * uVar23 << 0x20;
        if (uVar12 < uVar14) {
          uVar12 = uVar12 + uVar16;
          uVar18 = uVar8 - 1;
          if ((uVar16 <= uVar12) && (uVar12 < uVar14)) {
            uVar12 = uVar12 + uVar16;
            uVar18 = uVar8 - 2;
          }
        }
        else {
          uVar18 = uVar8;
        }
        uVar18 = uVar18 | uVar21 << 0x20;
        uVar12 = uVar12 - uVar14;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar11;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar18;
        uVar8 = SUB168(auVar2 * auVar4,8);
        uVar15 = uVar11 * uVar18;
LAB_001668e4:
        do {
          if ((uVar8 <= uVar12) && (uVar8 != uVar12 || uVar15 <= uVar17)) break;
          uVar12 = uVar12 + uVar16;
          uVar18 = uVar18 - 1;
          bVar7 = uVar15 < uVar11;
          uVar15 = uVar15 - uVar11;
          uVar8 = uVar8 - bVar7;
        } while (uVar16 <= uVar12);
        uVar21 = -uVar15;
        uVar15 = uVar12 - (uVar8 + (uVar17 < uVar15));
        *(ulong *)(param_1 + lVar10 * 8) = uVar18;
      }
      uVar12 = uVar17 + uVar21;
      lVar10 = lVar10 + -1;
    } while( true );
  }
  if (iVar13 == 0) {
    auVar24 = FUN_0010e794();
    goto LAB_00166674;
  }
  uVar12 = -(param_6 >> 0x1f & 1) & 0xfffffff800000000 | (param_6 & 0xffffffff) << 3;
  lVar10 = uVar12 - 8;
  param_3 = param_3 + (param_4 - iVar13);
  uVar15 = *(ulong *)((long)param_5 + lVar10);
  uVar11 = *(ulong *)((long)param_3 + lVar10);
  uVar16 = *(ulong *)((long)param_5 + (uVar12 - 0x10));
  if (uVar11 < uVar15) {
LAB_00166b94:
    bVar6 = false;
  }
  else {
    if (uVar11 <= uVar15) {
      lVar22 = (long)(iVar13 + -2);
      do {
        if ((int)lVar22 < 0) goto LAB_00166a00;
        puVar1 = param_3 + lVar22;
        puVar19 = param_5 + lVar22;
        lVar22 = lVar22 + -1;
      } while (*puVar1 == *puVar19);
      if (*puVar1 < *puVar19) goto LAB_00166b94;
    }
LAB_00166a00:
    FUN_0016adb4(param_3,param_3,param_5,param_6 & 0xffffffff);
    uVar11 = *(ulong *)((long)param_3 + lVar10);
    bVar6 = true;
  }
  uVar23 = uVar15 >> 0x20;
  lVar22 = (long)(((param_4 + param_2) - iVar13) + -1);
  do {
    if ((int)lVar22 < 0) {
      return bVar6;
    }
    if ((int)lVar22 < param_2) {
      lVar20 = *(long *)((long)param_3 + lVar10);
      for (lVar9 = (long)(iVar13 + -2); -1 < (int)lVar9; lVar9 = lVar9 + -1) {
        param_3[lVar9 + 1] = param_3[lVar9];
      }
      *param_3 = 0;
    }
    else {
      param_3 = param_3 + -1;
      lVar20 = *(long *)((long)param_3 + uVar12);
    }
    if (uVar11 == uVar15) {
      uVar11 = 0xffffffffffffffff;
    }
    else {
      uVar17 = 0;
      if (uVar23 != 0) {
        uVar17 = uVar11 / uVar23;
      }
      uVar8 = (uVar15 & 0xffffffff) * uVar17;
      uVar11 = *(ulong *)((long)param_3 + lVar10) >> 0x20 | uVar11 - uVar17 * uVar23 << 0x20;
      if (uVar11 < uVar8) {
        uVar11 = uVar11 + uVar15;
        uVar18 = uVar17 - 1;
        if ((uVar15 <= uVar11) && (uVar11 < uVar8)) {
          uVar11 = uVar11 + uVar15;
          uVar18 = uVar17 - 2;
        }
      }
      else {
        uVar18 = uVar17;
      }
      uVar17 = 0;
      if (uVar23 != 0) {
        uVar17 = (uVar11 - uVar8) / uVar23;
      }
      uVar21 = (uVar15 & 0xffffffff) * uVar17;
      uVar8 = *(ulong *)((long)param_3 + lVar10) & 0xffffffff |
              (uVar11 - uVar8) - uVar17 * uVar23 << 0x20;
      if (uVar8 < uVar21) {
        uVar8 = uVar8 + uVar15;
        uVar11 = uVar17 - 1;
        if ((uVar15 <= uVar8) && (uVar8 < uVar21)) {
          uVar8 = uVar8 + uVar15;
          uVar11 = uVar17 - 2;
        }
      }
      else {
        uVar11 = uVar17;
      }
      uVar11 = uVar11 | uVar18 << 0x20;
      uVar8 = uVar8 - uVar21;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar16;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar11;
      uVar18 = SUB168(auVar3 * auVar5,8);
      for (uVar17 = uVar16 * uVar11;
          (uVar8 < uVar18 ||
          ((uVar18 == uVar8 && (*(ulong *)((long)param_3 + (uVar12 - 0x10)) < uVar17))));
          uVar17 = uVar17 - uVar16) {
        uVar8 = uVar8 + uVar15;
        uVar11 = uVar11 - 1;
        if (uVar8 < uVar15) break;
        uVar18 = uVar18 - (uVar17 < uVar16);
      }
    }
    lVar9 = FUN_0016af8c(param_3,param_5,param_6 & 0xffffffff,uVar11);
    if (lVar20 != lVar9) {
      FUN_0016ad50(param_3,param_3,param_5,param_6 & 0xffffffff);
      uVar11 = uVar11 - 1;
    }
    *(ulong *)(param_1 + lVar22 * 8) = uVar11;
    lVar22 = lVar22 + -1;
    uVar11 = *(ulong *)((long)param_3 + lVar10);
  } while( true );
}

