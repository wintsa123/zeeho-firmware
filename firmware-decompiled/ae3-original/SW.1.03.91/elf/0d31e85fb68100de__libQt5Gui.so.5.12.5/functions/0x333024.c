// 功能：功能未能确认；可见对 QGradient::stops、QGradient::interpolationMode 的调用。
// rea decompile_all
// name: FUN_00333024
// address: 0x333024
// body: available
// range: 0x333024-0x3336f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00333024(undefined8 param_1,QGradient *param_2,undefined8 *param_3,int param_4,
                 undefined4 param_5)

{
  int iVar1;
  QColor *this;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  double *pdVar13;
  undefined8 uVar14;
  double *pdVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  long lVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  long local_70;
  ulong local_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  QGradient::stops();
  iVar4 = *(int *)(local_70 + 4);
  iVar3 = QGradient::interpolationMode(param_2);
  this = (QColor *)(local_70 + *(long *)(local_70 + 0x10) + 8);
  if (iVar4 == 2) {
    uVar9 = QColor::rgba64(this);
    uVar10 = FUN_00332b6c(uVar9,param_5);
    uVar9 = QColor::rgba64((QColor *)(local_70 + *(long *)(local_70 + 0x10) + 0x20));
    uVar11 = FUN_00332b6c(uVar9,param_5);
    dVar25 = *(double *)(local_70 + *(long *)(local_70 + 0x10));
    dVar28 = *(double *)(local_70 + *(long *)(local_70 + 0x10) + 0x18);
    uVar12 = uVar11;
    dVar26 = dVar25;
    if (dVar25 <= dVar28) {
      uVar12 = uVar10;
      uVar10 = uVar11;
      dVar26 = dVar28;
      dVar28 = dVar25;
    }
    if (iVar3 == 0) {
      local_60 = uVar12;
      uVar12 = FUN_0023e114();
      local_68 = uVar10;
      uVar10 = FUN_0023e114();
    }
    lVar22 = 0;
    iVar4 = FUN_001fa1e0(dVar28 * 1023.0);
    iVar5 = FUN_001fa1e0(dVar26 * 1023.0);
    while( true ) {
      iVar1 = (int)lVar22;
      iVar6 = iVar4;
      if (0x400 < iVar4) {
        iVar6 = 0x400;
      }
      if (iVar6 < iVar1) break;
      if (iVar3 == 0) {
        param_3[lVar22] = uVar12;
      }
      else {
        local_58 = uVar12;
        uVar9 = FUN_0023e114(&local_58);
        param_3[lVar22] = uVar9;
      }
      lVar22 = lVar22 + 1;
    }
    if (iVar1 < iVar5) {
      uVar18 = (uint)uVar12 * 0x10000;
      uVar19 = (uint)uVar12 & 0xffff0000;
      dVar26 = 1.0 / (double)(iVar5 - iVar4);
      uVar23 = (int)(uVar12 >> 0x20) * 0x10000;
      uVar2 = (uint)(ushort)(uVar12 >> 0x30) * 0x10000;
      iVar4 = FUN_001fa1e0(((double)((uint)uVar10 << 0x10) - (double)uVar18) * dVar26);
      iVar6 = FUN_001fa1e0(((double)((uint)uVar10 & 0xffff0000) - (double)uVar19) * dVar26);
      iVar7 = FUN_001fa1e0(((double)(uint)((int)(uVar10 >> 0x20) << 0x10) - (double)uVar23) * dVar26
                          );
      uVar21 = uVar2 + 0x8000;
      iVar8 = FUN_001fa1e0(((double)((uVar10 >> 0x30) << 0x10) - (double)uVar2) * dVar26);
      uVar19 = uVar19 + 0x8000;
      uVar23 = uVar23 + 0x8000;
      uVar18 = uVar18 + 0x8000;
      lVar22 = (long)iVar1;
      while( true ) {
        iVar1 = (int)lVar22;
        iVar20 = iVar5;
        if (0x400 < iVar5) {
          iVar20 = 0x400;
        }
        if (iVar20 <= iVar1) break;
        uVar23 = uVar23 + iVar7;
        uVar19 = uVar19 + iVar6;
        uVar21 = uVar21 + iVar8;
        uVar18 = uVar18 + iVar4;
        uVar12 = (ulong)uVar19 & 0xffff0000 | (ulong)(uVar23 >> 0x10) << 0x20 |
                 (ulong)(uVar18 >> 0x10) | (ulong)(uVar21 >> 0x10) << 0x30;
        if (iVar3 == 0) {
          param_3[lVar22] = uVar12;
        }
        else {
          local_50 = uVar12;
          uVar9 = FUN_0023e114(&local_50);
          param_3[lVar22] = uVar9;
        }
        lVar22 = lVar22 + 1;
      }
    }
    for (lVar22 = (long)iVar1; (int)lVar22 < 0x400; lVar22 = lVar22 + 1) {
      if (iVar3 == 0) {
        param_3[lVar22] = uVar10;
      }
      else {
        local_48 = uVar10;
        uVar9 = FUN_0023e114(&local_48);
        param_3[lVar22] = uVar9;
      }
    }
  }
  else {
    uVar9 = QColor::rgba64(this);
    uVar9 = FUN_00332b6c(uVar9,param_5);
    if (iVar4 == 1) {
      local_40 = uVar9;
      uVar9 = FUN_0023e114();
      for (lVar22 = 0; (int)lVar22 < param_4; lVar22 = lVar22 + 1) {
        param_3[lVar22] = uVar9;
      }
    }
    else {
      lVar22 = 1;
      dVar26 = *(double *)(local_70 + *(long *)(local_70 + 0x10));
      pdVar13 = (double *)FUN_00332f48(&local_70);
      dVar29 = *pdVar13;
      dVar25 = 1.0 / (double)param_4;
      local_38 = uVar9;
      uVar14 = FUN_0023e114();
      *param_3 = uVar14;
      for (dVar28 = dVar25 * 1.5; iVar5 = (int)lVar22, dVar28 <= dVar26; dVar28 = dVar28 + dVar25) {
        param_3[lVar22] = param_3[lVar22 + -1];
        lVar22 = lVar22 + 1;
      }
      if (dVar28 < dVar29) {
        iVar6 = 0;
        while( true ) {
          iVar1 = iVar6 + 1;
          pdVar13 = (double *)FUN_00332f48(&local_70,iVar1);
          if (dVar28 <= *pdVar13) break;
          iVar6 = iVar1;
        }
        if (iVar6 != 0) {
          lVar22 = FUN_00332f48(&local_70,iVar6);
          uVar9 = QColor::rgba64((QColor *)(lVar22 + 8));
          uVar9 = FUN_00332b6c(uVar9,param_5);
        }
        lVar22 = FUN_00332f48(&local_70,iVar1);
        uVar14 = QColor::rgba64((QColor *)(lVar22 + 8));
        uVar14 = FUN_00332b6c(uVar14,param_5);
        if (iVar3 == 0) {
          local_28 = uVar9;
          uVar9 = FUN_0023e114();
          local_30 = uVar14;
          uVar14 = FUN_0023e114();
        }
        pdVar13 = (double *)FUN_00332f48(&local_70,iVar1);
        pdVar15 = (double *)FUN_00332f48(&local_70,iVar6);
        dVar26 = *pdVar13 - *pdVar15;
        if (dVar26 == 0.0) {
          dVar26 = 0.0;
        }
        else {
          dVar26 = 256.0 / dVar26;
        }
        iVar1 = iVar5 + 1;
        dVar27 = dVar26 * dVar25;
        lVar24 = (long)(iVar5 + 1);
        dVar26 = (dVar28 - *pdVar15) * dVar26;
        lVar22 = (long)iVar5;
        while( true ) {
          uVar12 = FUN_001fa1e0(dVar26);
          uVar10 = uVar12 & 0xffffffff;
          iVar5 = 0x100 - (int)uVar12;
          if (iVar3 == 0) {
            lVar16 = FUN_003295c4(uVar9,iVar5);
            lVar17 = FUN_003295c4(uVar14,uVar10 & 0xffffffff);
            lVar17 = lVar17 + lVar16;
          }
          else {
            lVar17 = FUN_003295c4(uVar9,iVar5);
            local_20 = FUN_003295c4(uVar14,uVar10 & 0xffffffff);
            local_20 = local_20 + lVar17;
            lVar17 = FUN_0023e114(&local_20);
          }
          dVar28 = dVar28 + dVar25;
          iVar5 = (int)lVar24;
          param_3[lVar22 + (lVar24 - iVar1)] = lVar17;
          if (dVar29 <= dVar28) break;
          iVar5 = iVar6;
          do {
            iVar7 = iVar5;
            iVar5 = iVar7 + 1;
            pdVar13 = (double *)FUN_00332f48(&local_70,iVar5);
          } while (*pdVar13 < dVar28);
          if (iVar7 == iVar6) {
            dVar26 = dVar26 + dVar27;
          }
          else {
            uVar9 = uVar14;
            if (iVar7 - iVar6 != 1) {
              lVar17 = FUN_00332f48(&local_70,iVar7);
              uVar9 = QColor::rgba64((QColor *)(lVar17 + 8));
              uVar9 = FUN_00332b6c(uVar9,param_5);
            }
            lVar17 = FUN_00332f48(&local_70,iVar5);
            uVar14 = QColor::rgba64((QColor *)(lVar17 + 8));
            uVar14 = FUN_00332b6c(uVar14,param_5);
            if (iVar3 == 0) {
              if (iVar7 - iVar6 != 1) {
                local_18 = uVar9;
                uVar9 = FUN_0023e114(&local_18);
              }
              local_10 = uVar14;
              uVar14 = FUN_0023e114(&local_10);
            }
            pdVar13 = (double *)FUN_00332f48(&local_70,iVar5);
            pdVar15 = (double *)FUN_00332f48(&local_70,iVar7);
            dVar26 = *pdVar13 - *pdVar15;
            if (dVar26 == 0.0) {
              dVar26 = 0.0;
            }
            else {
              dVar26 = 256.0 / dVar26;
            }
            dVar27 = dVar26 * dVar25;
            dVar26 = (dVar28 - *pdVar15) * dVar26;
            iVar6 = iVar7;
          }
          lVar24 = lVar24 + 1;
        }
      }
      lVar22 = FUN_00332f48(&local_70,iVar4 + -1);
      uVar9 = QColor::rgba64((QColor *)(lVar22 + 8));
      local_8 = FUN_00332b6c(uVar9,param_5);
      uVar9 = FUN_0023e114(&local_8);
      for (lVar22 = (long)iVar5; (int)lVar22 < param_4 + -1; lVar22 = lVar22 + 1) {
        param_3[lVar22] = uVar9;
      }
      param_3[(long)param_4 + -1] = uVar9;
    }
  }
  FUN_002e0664(&local_70);
  return;
}

