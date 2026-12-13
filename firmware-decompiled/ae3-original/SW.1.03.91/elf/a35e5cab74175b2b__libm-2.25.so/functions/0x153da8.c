// 功能：功能未能确认；可见调用方 cpowl。
// rea decompile_all
// name: FUN_00153da8
// address: 0x153da8
// body: available
// range: 0x153da8-0x154483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00153da8(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
            undefined1 param_4 [16])

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long lVar24;
  undefined1 auVar23 [16];
  long lVar25;
  long lVar26;
  
  lVar26 = param_4._8_8_;
  uVar13 = param_4._0_8_;
  lVar25 = param_3._8_8_;
  uVar22 = param_3._0_8_;
  uVar14 = param_2._8_8_;
  uVar12 = param_2._0_8_;
  lVar24 = param_1._8_8_;
  uVar21 = param_1._0_8_;
  uVar15 = FUN_00155e20(uVar21,uVar22);
  uVar16 = FUN_00155e20(uVar12,uVar13);
  uVar17 = FUN_00155e20(uVar21,uVar13);
  uVar18 = FUN_00155e20(uVar22,uVar12);
  auVar23 = FUN_00156600(uVar15,uVar16);
  uVar19 = FUN_00154488(uVar17,uVar18);
  iVar3 = FUN_00155a80(uVar19,uVar19);
  iVar4 = FUN_00155a80(auVar23._0_8_,auVar23._0_8_);
  bVar1 = iVar4 != 0 && iVar3 != 0;
  if (iVar4 == 0 || iVar3 == 0) {
    return auVar23;
  }
  uVar19 = FUN_00156600(uVar21,uVar21);
  uVar20 = FUN_00156600(uVar12,uVar12);
  iVar3 = FUN_00155a80(uVar12,uVar12);
  iVar4 = FUN_00155a80(uVar20,uVar20);
  iVar5 = FUN_00155a80(uVar21,uVar21);
  iVar6 = FUN_00155a80(uVar19,uVar19);
  lVar10 = lVar25;
  lVar8 = lVar26;
  if (iVar6 == 0 || iVar5 != 0) {
    lVar9 = lVar24;
    bVar2 = false;
    if (iVar4 != 0 && iVar3 == 0) {
      lVar9 = 0;
      if (lVar24 < 0) {
        lVar9 = -0x8000000000000000;
      }
      goto LAB_001542b4;
    }
  }
  else {
    lVar9 = 0x3fff000000000000;
    if (lVar24 < 0) {
      lVar9 = -0x4001000000000000;
    }
LAB_001542b4:
    uVar21 = 0;
    uVar14 = uVar14 & 0x8000000000000000;
    uVar12 = 0;
    iVar3 = FUN_00155a80(uVar22,uVar22);
    if (iVar3 != 0) {
      lVar10 = 0;
      if (lVar25 < 0) {
        lVar10 = -0x8000000000000000;
      }
      uVar22 = 0;
    }
    iVar3 = FUN_00155a80(uVar13,uVar13);
    bVar2 = bVar1;
    if (iVar3 != 0) {
      lVar8 = 0;
      if (lVar26 < 0) {
        lVar8 = -0x8000000000000000;
      }
      uVar13 = 0;
    }
  }
  uVar19 = FUN_00156600(uVar22,uVar22);
  uVar20 = FUN_00156600(uVar13,uVar13);
  iVar3 = FUN_00155a80(uVar13,uVar13);
  iVar4 = FUN_00155a80(uVar20,uVar20);
  iVar5 = FUN_00155a80(uVar22,uVar22);
  iVar6 = FUN_00155a80(uVar19,uVar19);
  uVar11 = (ulong)(iVar5 == 0);
  uVar7 = (ulong)(iVar6 != 0);
  if (iVar6 != 0 && iVar5 == 0) {
    uVar11 = 0x3fff000000000000;
    if (lVar10 < 0) {
      uVar11 = 0xbfff000000000000;
    }
    uVar15 = 0;
    if (iVar4 != 0 && iVar3 == 0) {
      uVar15 = 0x3fff000000000000;
    }
  }
  else {
    if (iVar4 == 0 || iVar3 != 0) {
      if (!bVar2) {
        uVar19 = FUN_00156600(uVar15,uVar15);
        iVar3 = FUN_00155a80(uVar15);
        iVar4 = FUN_00155a80(uVar19,uVar19);
        if (iVar4 == 0 || iVar3 != 0) {
          uVar15 = FUN_00156600(uVar16,uVar16);
          iVar3 = FUN_00155a80(uVar16);
          iVar4 = FUN_00155a80(uVar15,uVar15);
          if (iVar4 == 0 || iVar3 != 0) {
            uVar15 = FUN_00156600(uVar17,uVar17);
            iVar3 = FUN_00155a80(uVar17);
            iVar4 = FUN_00155a80(uVar15,uVar15);
            if (iVar4 == 0 || iVar3 != 0) {
              uVar15 = FUN_00156600(uVar18,uVar18);
              iVar3 = FUN_00155a80(uVar18);
              iVar4 = FUN_00155a80(uVar15,uVar15);
              if (iVar4 == 0 || iVar3 != 0) {
                return auVar23;
              }
            }
          }
        }
        uVar15 = FUN_00155a80(uVar21,uVar21);
        if ((int)uVar15 != 0) {
          uVar15 = 0;
          if (lVar9 < 0) {
            uVar15 = 0x8000000000000000;
          }
          uVar21 = 0;
        }
        uVar15 = FUN_00155a80(uVar12,uVar12,uVar15);
        if ((int)uVar15 != 0) {
          uVar15 = 0;
          if ((long)uVar14 < 0) {
            uVar15 = 0x8000000000000000;
          }
          uVar12 = 0;
        }
        uVar15 = FUN_00155a80(uVar22,uVar22,uVar15);
        if ((int)uVar15 != 0) {
          uVar15 = 0;
          if (lVar10 < 0) {
            uVar15 = 0x8000000000000000;
          }
          uVar22 = 0;
        }
        uVar7 = FUN_00155a80(uVar13,uVar13,uVar15);
        if ((int)uVar7 != 0) {
          uVar7 = 0;
          if (lVar8 < 0) {
            uVar7 = 0x8000000000000000;
          }
          uVar13 = 0;
        }
      }
      goto LAB_001541f4;
    }
    uVar15 = 0x3fff000000000000;
  }
  uVar22 = 0;
  uVar13 = 0;
  uVar15 = FUN_00155a80(uVar21,uVar21,uVar15,uVar11);
  if ((int)uVar15 != 0) {
    uVar15 = 0;
    if (lVar9 < 0) {
      uVar15 = 0x8000000000000000;
    }
    uVar21 = 0;
  }
  uVar7 = FUN_00155a80(uVar12,uVar12,uVar15);
  if ((int)uVar7 != 0) {
    uVar7 = 0;
    if ((long)uVar14 < 0) {
      uVar7 = 0x8000000000000000;
    }
    uVar12 = 0;
  }
LAB_001541f4:
  uVar15 = FUN_00155e20(uVar21,uVar22,uVar7);
  uVar16 = FUN_00155e20(uVar12,uVar13);
  uVar15 = FUN_00156600(uVar15,uVar16);
  auVar23 = FUN_00155e20(uVar15,0);
  uVar21 = FUN_00155e20(uVar21,uVar13);
  uVar22 = FUN_00155e20(uVar12,uVar22);
  uVar22 = FUN_00154488(uVar21,uVar22);
  FUN_00155e20(uVar22,0);
  return auVar23;
}

