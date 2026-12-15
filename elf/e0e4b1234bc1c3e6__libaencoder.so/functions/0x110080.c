// 功能：功能未能确认；可见对 sqrt、SQRT 的调用。
// rea decompile_all
// name: FUN_00110080
// address: 0x110080
// body: available
// range: 0x110080-0x1100d3 inclusive
// range: 0x1100d8-0x110653 inclusive
// range: 0x110658-0x1106a3 inclusive
// range: 0x1106a8-0x110b13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110080(int *param_1,long param_2)

{
  double __x;
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double __x_00;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  float fVar28;
  double dVar29;
  double dVar30;
  
  iVar2 = *(int *)(param_2 + 4);
  if (0 < iVar2) {
    __x_00 = 0.0;
    lVar4 = 0;
    dVar21 = 0.0;
    dVar29 = 0.0;
    do {
      lVar3 = lVar4 * 4;
      dVar14 = (double)*(float *)(*(long *)(param_2 + 0xe8) + lVar4 * 4);
      if (dVar14 < 0.0) {
        sqrt(dVar14);
        dVar16 = (double)*(float *)(*(long *)(param_2 + 0xf0) + lVar3);
        dVar10 = SQRT(dVar16);
        if (0.0 <= dVar16) goto LAB_001103e0;
LAB_0011074c:
        sqrt(dVar16);
        dVar16 = dVar29 + dVar14 + dVar16;
        dVar29 = (double)*(float *)(*(long *)(param_2 + 0xf8) + lVar3);
        dVar15 = SQRT(dVar29);
        if (0.0 <= dVar29) goto LAB_001103fc;
LAB_00110780:
        sqrt(dVar29);
        dVar16 = dVar16 + dVar29;
        dVar29 = (double)*(float *)(*(long *)(param_2 + 0x100) + lVar3);
        dVar22 = SQRT(dVar29);
        if (0.0 <= dVar29) goto LAB_00110418;
LAB_001107b4:
        sqrt(dVar29);
        dVar29 = dVar29 + dVar16;
        dVar17 = (double)*(float *)(*(long *)(param_2 + 8) + lVar3);
        dVar16 = SQRT(dVar17);
        if (0.0 <= dVar17) goto LAB_00110434;
LAB_001107f0:
        sqrt(dVar17);
        dVar29 = dVar29 + dVar17;
        dVar18 = (double)*(float *)(*(long *)(param_2 + 0x10) + lVar3);
        dVar17 = SQRT(dVar18);
        if (0.0 <= dVar18) goto LAB_00110450;
LAB_0011082c:
        sqrt(dVar18);
        dVar29 = dVar29 + dVar18;
        dVar19 = (double)*(float *)(*(long *)(param_2 + 0x18) + lVar3);
        dVar18 = SQRT(dVar19);
        if (0.0 <= dVar19) goto LAB_0011046c;
LAB_00110868:
        sqrt(dVar19);
        dVar29 = dVar29 + dVar19;
        dVar20 = (double)*(float *)(*(long *)(param_2 + 0x20) + lVar3);
        dVar19 = SQRT(dVar20);
        if (0.0 <= dVar20) goto LAB_00110488;
LAB_001108a4:
        sqrt(dVar20);
        dVar29 = dVar29 + dVar20;
        dVar5 = (double)*(float *)(*(long *)(param_2 + 0x28) + lVar3);
        dVar20 = SQRT(dVar5);
        if (0.0 <= dVar5) goto LAB_001104a4;
LAB_001108e0:
        sqrt(dVar5);
        dVar29 = dVar29 + dVar5;
        dVar6 = (double)*(float *)(*(long *)(param_2 + 0x30) + lVar3);
        dVar5 = SQRT(dVar6);
        if (0.0 <= dVar6) goto LAB_001104c0;
LAB_00110924:
        sqrt(dVar6);
        dVar29 = dVar29 + dVar6;
        dVar7 = (double)*(float *)(*(long *)(param_2 + 0x38) + lVar3);
        dVar6 = SQRT(dVar7);
        if (0.0 <= dVar7) goto LAB_001104dc;
LAB_00110968:
        sqrt(dVar7);
        dVar29 = dVar29 + dVar7;
        dVar7 = (double)*(float *)(*(long *)(param_2 + 0x40) + lVar3);
        dVar27 = SQRT(dVar7);
        if (0.0 <= dVar7) goto LAB_001104f8;
LAB_001109b4:
        sqrt(dVar7);
        dVar7 = dVar7 + dVar29;
        dVar29 = (double)*(float *)(*(long *)(param_2 + 0x48) + lVar3);
        dVar25 = SQRT(dVar29);
        if (0.0 <= dVar29) goto LAB_00110514;
LAB_00110a00:
        sqrt(dVar29);
        dVar7 = dVar7 + dVar29;
        dVar29 = (double)*(float *)(*(long *)(param_2 + 0x50) + lVar3);
        dVar30 = SQRT(dVar29);
        if (0.0 <= dVar29) goto LAB_00110530;
LAB_00110a54:
        sqrt(dVar29);
        dVar7 = dVar7 + dVar29;
        fVar28 = *(float *)(*(long *)(param_2 + 0x58) + lVar3);
      }
      else {
        dVar16 = (double)*(float *)(*(long *)(param_2 + 0xf0) + lVar3);
        dVar10 = SQRT(dVar16);
        if (dVar16 < 0.0) goto LAB_0011074c;
LAB_001103e0:
        dVar16 = dVar29 + dVar14 + dVar16;
        dVar29 = (double)*(float *)(*(long *)(param_2 + 0xf8) + lVar3);
        dVar15 = SQRT(dVar29);
        if (dVar29 < 0.0) goto LAB_00110780;
LAB_001103fc:
        dVar16 = dVar16 + dVar29;
        dVar29 = (double)*(float *)(*(long *)(param_2 + 0x100) + lVar3);
        dVar22 = SQRT(dVar29);
        if (dVar29 < 0.0) goto LAB_001107b4;
LAB_00110418:
        dVar29 = dVar29 + dVar16;
        dVar17 = (double)*(float *)(*(long *)(param_2 + 8) + lVar3);
        dVar16 = SQRT(dVar17);
        if (dVar17 < 0.0) goto LAB_001107f0;
LAB_00110434:
        dVar29 = dVar29 + dVar17;
        dVar18 = (double)*(float *)(*(long *)(param_2 + 0x10) + lVar3);
        dVar17 = SQRT(dVar18);
        if (dVar18 < 0.0) goto LAB_0011082c;
LAB_00110450:
        dVar29 = dVar29 + dVar18;
        dVar19 = (double)*(float *)(*(long *)(param_2 + 0x18) + lVar3);
        dVar18 = SQRT(dVar19);
        if (dVar19 < 0.0) goto LAB_00110868;
LAB_0011046c:
        dVar29 = dVar29 + dVar19;
        dVar20 = (double)*(float *)(*(long *)(param_2 + 0x20) + lVar3);
        dVar19 = SQRT(dVar20);
        if (dVar20 < 0.0) goto LAB_001108a4;
LAB_00110488:
        dVar29 = dVar29 + dVar20;
        dVar5 = (double)*(float *)(*(long *)(param_2 + 0x28) + lVar3);
        dVar20 = SQRT(dVar5);
        if (dVar5 < 0.0) goto LAB_001108e0;
LAB_001104a4:
        dVar29 = dVar29 + dVar5;
        dVar6 = (double)*(float *)(*(long *)(param_2 + 0x30) + lVar3);
        dVar5 = SQRT(dVar6);
        if (dVar6 < 0.0) goto LAB_00110924;
LAB_001104c0:
        dVar29 = dVar29 + dVar6;
        dVar7 = (double)*(float *)(*(long *)(param_2 + 0x38) + lVar3);
        dVar6 = SQRT(dVar7);
        if (dVar7 < 0.0) goto LAB_00110968;
LAB_001104dc:
        dVar29 = dVar29 + dVar7;
        dVar7 = (double)*(float *)(*(long *)(param_2 + 0x40) + lVar3);
        dVar27 = SQRT(dVar7);
        if (dVar7 < 0.0) goto LAB_001109b4;
LAB_001104f8:
        dVar7 = dVar7 + dVar29;
        dVar29 = (double)*(float *)(*(long *)(param_2 + 0x48) + lVar3);
        dVar25 = SQRT(dVar29);
        if (dVar29 < 0.0) goto LAB_00110a00;
LAB_00110514:
        dVar7 = dVar7 + dVar29;
        dVar29 = (double)*(float *)(*(long *)(param_2 + 0x50) + lVar3);
        dVar30 = SQRT(dVar29);
        if (dVar29 < 0.0) goto LAB_00110a54;
LAB_00110530:
        dVar7 = dVar7 + dVar29;
        fVar28 = *(float *)(*(long *)(param_2 + 0x58) + lVar3);
      }
      __x = (double)fVar28;
      if (__x < 0.0) {
        sqrt(__x);
      }
      dVar29 = (double)*(float *)(*(long *)(param_2 + 0x60) + lVar3);
      if (dVar29 < 0.0) {
        sqrt(dVar29);
      }
      dVar29 = dVar29 + dVar7 + __x;
      if ((int)lVar4 != 0) {
        dVar9 = dVar22 + SQRT(dVar14) + 0.0 + dVar10 + dVar15;
        dVar7 = dVar9 * 0.25;
        dVar9 = (dVar9 - SQRT(dVar14)) + dVar16;
        dVar14 = dVar9 * 0.25;
        dVar10 = (dVar9 - dVar10) + dVar17;
        if (dVar14 <= dVar7) {
          dVar7 = dVar14;
        }
        dVar9 = dVar10 * 0.25;
        dVar8 = (dVar10 - dVar15) + dVar18;
        dVar10 = dVar8 * 0.25;
        if (dVar9 <= dVar7) {
          dVar7 = dVar9;
        }
        dVar12 = (dVar8 - dVar22) + dVar19;
        dVar8 = dVar12 * 0.25;
        if (dVar10 <= dVar7) {
          dVar7 = dVar10;
        }
        dVar11 = (dVar12 - dVar16) + dVar20;
        dVar12 = dVar11 * 0.25;
        if (dVar8 <= dVar7) {
          dVar7 = dVar8;
        }
        dVar11 = (dVar11 - dVar17) + dVar5;
        if (dVar15 <= dVar22) {
          dVar15 = dVar22;
        }
        dVar13 = dVar11 * 0.25;
        dVar11 = (dVar11 - dVar18) + dVar6;
        if (dVar15 <= dVar16) {
          dVar15 = dVar16;
        }
        dVar24 = dVar11 * 0.25;
        dVar11 = dVar27 + (dVar11 - dVar19);
        if (dVar15 <= dVar17) {
          dVar15 = dVar17;
        }
        dVar23 = dVar11 * 0.25;
        dVar11 = (dVar11 - dVar20) + dVar25;
        bVar1 = true;
        if ((dVar15 != 0.0) && (bVar1 = false, !NAN(dVar7))) {
          bVar1 = dVar7 == 0.0;
        }
        dVar26 = dVar11 * 0.25;
        dVar30 = (dVar11 - dVar5) + dVar30;
        dVar11 = dVar30 * 0.25;
        dVar30 = ((dVar30 - dVar6) + SQRT(__x)) * 0.25;
        if (bVar1) {
          dVar15 = 0.0;
          dVar7 = 0.0;
        }
        else {
          dVar15 = dVar15 - dVar7;
          dVar7 = dVar15 / dVar7;
          dVar15 = dVar15 * dVar15;
          if (dVar7 <= 0.0) {
            dVar7 = 0.0;
          }
          if (dVar15 <= 0.0) {
            dVar15 = 0.0;
          }
        }
        if (dVar9 <= dVar14) {
          dVar14 = dVar9;
        }
        if (dVar10 <= dVar14) {
          dVar14 = dVar10;
        }
        if (dVar8 <= dVar14) {
          dVar14 = dVar8;
        }
        if (dVar12 <= dVar14) {
          dVar14 = dVar12;
        }
        if (dVar22 <= dVar16) {
          dVar22 = dVar16;
        }
        if (dVar22 <= dVar17) {
          dVar22 = dVar17;
        }
        if (dVar22 <= dVar18) {
          dVar22 = dVar18;
        }
        bVar1 = true;
        if ((dVar22 != 0.0) && (bVar1 = false, !NAN(dVar14))) {
          bVar1 = dVar14 == 0.0;
        }
        if (!bVar1) {
          dVar22 = dVar22 - dVar14;
          if (dVar7 < dVar22 / dVar14) {
            dVar7 = dVar22 / dVar14;
          }
          if (dVar15 < dVar22 * dVar22) {
            dVar15 = dVar22 * dVar22;
          }
        }
        if (dVar10 <= dVar9) {
          dVar9 = dVar10;
        }
        if (dVar8 <= dVar9) {
          dVar9 = dVar8;
        }
        if (dVar12 <= dVar9) {
          dVar9 = dVar12;
        }
        if (dVar13 <= dVar9) {
          dVar9 = dVar13;
        }
        if (dVar16 <= dVar17) {
          dVar16 = dVar17;
        }
        if (dVar16 <= dVar18) {
          dVar16 = dVar18;
        }
        if (dVar16 <= dVar19) {
          dVar16 = dVar19;
        }
        bVar1 = true;
        if ((dVar16 != 0.0) && (bVar1 = false, !NAN(dVar9))) {
          bVar1 = dVar9 == 0.0;
        }
        if (!bVar1) {
          dVar16 = dVar16 - dVar9;
          if (dVar7 < dVar16 / dVar9) {
            dVar7 = dVar16 / dVar9;
          }
          if (dVar15 < dVar16 * dVar16) {
            dVar15 = dVar16 * dVar16;
          }
        }
        if (dVar8 <= dVar10) {
          dVar10 = dVar8;
        }
        if (dVar12 <= dVar10) {
          dVar10 = dVar12;
        }
        if (dVar13 <= dVar10) {
          dVar10 = dVar13;
        }
        if (dVar24 <= dVar10) {
          dVar10 = dVar24;
        }
        if (dVar17 <= dVar18) {
          dVar17 = dVar18;
        }
        if (dVar17 <= dVar19) {
          dVar17 = dVar19;
        }
        if (dVar17 <= dVar20) {
          dVar17 = dVar20;
        }
        bVar1 = true;
        if ((dVar17 != 0.0) && (bVar1 = false, !NAN(dVar10))) {
          bVar1 = dVar10 == 0.0;
        }
        if (!bVar1) {
          dVar17 = dVar17 - dVar10;
          if (dVar7 < dVar17 / dVar10) {
            dVar7 = dVar17 / dVar10;
          }
          if (dVar15 < dVar17 * dVar17) {
            dVar15 = dVar17 * dVar17;
          }
        }
        if (dVar12 <= dVar8) {
          dVar8 = dVar12;
        }
        if (dVar13 <= dVar8) {
          dVar8 = dVar13;
        }
        if (dVar24 <= dVar8) {
          dVar8 = dVar24;
        }
        if (dVar23 <= dVar8) {
          dVar8 = dVar23;
        }
        if (dVar18 <= dVar19) {
          dVar18 = dVar19;
        }
        if (dVar18 <= dVar20) {
          dVar18 = dVar20;
        }
        if (dVar18 <= dVar5) {
          dVar18 = dVar5;
        }
        bVar1 = true;
        if ((dVar8 != 0.0) && (bVar1 = false, !NAN(dVar18))) {
          bVar1 = dVar18 == 0.0;
        }
        if (!bVar1) {
          dVar18 = dVar18 - dVar8;
          if (dVar7 < dVar18 / dVar8) {
            dVar7 = dVar18 / dVar8;
          }
          if (dVar15 < dVar18 * dVar18) {
            dVar15 = dVar18 * dVar18;
          }
        }
        if (dVar13 <= dVar12) {
          dVar12 = dVar13;
        }
        if (dVar24 <= dVar12) {
          dVar12 = dVar24;
        }
        if (dVar23 <= dVar12) {
          dVar12 = dVar23;
        }
        if (dVar26 <= dVar12) {
          dVar12 = dVar26;
        }
        if (dVar19 <= dVar20) {
          dVar19 = dVar20;
        }
        if (dVar19 <= dVar5) {
          dVar19 = dVar5;
        }
        if (dVar19 <= dVar6) {
          dVar19 = dVar6;
        }
        bVar1 = true;
        if ((dVar12 != 0.0) && (bVar1 = false, !NAN(dVar19))) {
          bVar1 = dVar19 == 0.0;
        }
        if (!bVar1) {
          dVar19 = dVar19 - dVar12;
          if (dVar7 < dVar19 / dVar12) {
            dVar7 = dVar19 / dVar12;
          }
          if (dVar15 < dVar19 * dVar19) {
            dVar15 = dVar19 * dVar19;
          }
        }
        if (dVar24 <= dVar13) {
          dVar13 = dVar24;
        }
        if (dVar23 <= dVar13) {
          dVar13 = dVar23;
        }
        if (dVar26 <= dVar13) {
          dVar13 = dVar26;
        }
        if (dVar11 <= dVar13) {
          dVar13 = dVar11;
        }
        if (dVar20 <= dVar5) {
          dVar20 = dVar5;
        }
        if (dVar20 <= dVar6) {
          dVar20 = dVar6;
        }
        if (dVar20 <= dVar27) {
          dVar20 = dVar27;
        }
        bVar1 = true;
        if ((dVar20 != 0.0) && (bVar1 = false, !NAN(dVar13))) {
          bVar1 = dVar13 == 0.0;
        }
        if (!bVar1) {
          dVar20 = dVar20 - dVar13;
          if (dVar7 < dVar20 / dVar13) {
            dVar7 = dVar20 / dVar13;
          }
          if (dVar15 < dVar20 * dVar20) {
            dVar15 = dVar20 * dVar20;
          }
        }
        if (dVar24 < dVar23) {
          dVar23 = dVar24;
        }
        if (dVar23 < dVar26) {
          dVar26 = dVar23;
        }
        if (dVar26 < dVar11) {
          dVar11 = dVar26;
        }
        if (dVar11 < dVar30) {
          dVar30 = dVar11;
        }
        if (dVar6 < dVar5) {
          dVar6 = dVar5;
        }
        if (dVar27 < dVar6) {
          dVar27 = dVar6;
        }
        if (dVar25 < dVar27) {
          dVar25 = dVar27;
        }
        bVar1 = true;
        if ((dVar30 != 0.0) && (bVar1 = false, !NAN(dVar25))) {
          bVar1 = dVar25 == 0.0;
        }
        if (!bVar1) {
          dVar25 = dVar25 - dVar30;
          if (dVar7 < dVar25 / dVar30) {
            dVar7 = dVar25 / dVar30;
          }
          if (dVar15 < dVar25 * dVar25) {
            dVar15 = dVar25 * dVar25;
          }
        }
        dVar21 = dVar21 + dVar7;
        __x_00 = __x_00 + dVar15;
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar2);
    if (dVar29 < 0.0) {
      sqrt(dVar29);
    }
    if (__x_00 < 0.0) {
      sqrt(__x_00);
    }
    if ((SQRT(dVar29) != 0.0) && (1.0 < dVar21 / (double)iVar2)) {
      iVar2 = (uint)(0.04 < SQRT(__x_00) / SQRT(dVar29)) << 1;
      goto LAB_001106ac;
    }
  }
  iVar2 = 0;
LAB_001106ac:
  *param_1 = iVar2;
  return;
}

