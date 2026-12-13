// 功能：功能未能确认；可见对 NEON_ext 的调用。
// rea decompile_all
// name: FUN_00110d78
// address: 0x110d78
// body: available
// range: 0x110d78-0x111113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00110d78(int param_1,int param_2,long param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  double *pdVar5;
  bool bVar6;
  double *pdVar7;
  int iVar8;
  double *pdVar9;
  long lVar10;
  double *pdVar11;
  long lVar12;
  double *pdVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  double *pdVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  double dVar21;
  double local_1f8 [21];
  double local_150 [20];
  double adStack_b0 [22];
  
  if (-1 < param_1) {
    lVar15 = 0;
    iVar2 = param_2 + -1;
    iVar8 = param_2;
    while( true ) {
      iVar14 = iVar2;
      *(undefined8 *)((long)adStack_b0 + lVar15 + 8) = 0;
      lVar12 = 0;
      dVar18 = 0.0;
      if (0 < iVar8) {
        do {
          lVar10 = lVar12 * 8;
          lVar4 = lVar12 * 8;
          lVar12 = lVar12 + 1;
          dVar18 = dVar18 + *(double *)(param_3 + lVar15 + lVar4) * *(double *)(param_3 + lVar10);
        } while ((int)lVar12 < iVar8);
        *(double *)((long)adStack_b0 + lVar15 + 8) = dVar18;
      }
      lVar15 = lVar15 + 8;
      if (iVar14 == (param_2 + -1) - param_1) break;
      iVar2 = iVar14 + -1;
      iVar8 = iVar14;
    }
  }
  if (adStack_b0[1] == 0.0) {
    *param_4 = 0x3ff0000000000000;
    if (0 < param_1) {
      memset(param_4 + 1,0,((ulong)(param_1 - 1) + 1) * 8);
    }
    return ZEXT816(0);
  }
  *param_4 = 0x3ff0000000000000;
  local_1f8[0] = 1.0;
  local_150[0] = 1.0;
  dVar18 = adStack_b0[1];
  if (param_1 < 1) {
LAB_001110d8:
    auVar20._0_8_ = adStack_b0[1] / dVar18;
    auVar20._8_8_ = 0;
    return auVar20;
  }
  lVar12 = 8;
  pdVar13 = local_150;
  pdVar17 = local_1f8;
  lVar15 = 0;
  dVar19 = adStack_b0[2] * 1.0;
  do {
    iVar2 = 2;
    bVar6 = param_1 + 1 == 2;
    dVar19 = -dVar19 / dVar18;
    *(double *)((long)param_4 + lVar12) = dVar19;
    *(double *)((long)pdVar17 + lVar12) = dVar19;
    dVar18 = dVar18 * (1.0 - dVar19 * dVar19);
    pdVar5 = pdVar13;
    pdVar13 = pdVar17;
    lVar10 = lVar12;
    while( true ) {
      pdVar17 = pdVar5;
      if (bVar6) {
        goto LAB_001110d8;
      }
      lVar15 = lVar15 + 1;
      lVar12 = lVar10 + 8;
      dVar19 = *pdVar13 * *(double *)((long)adStack_b0 + lVar10 + 0x10);
      if (iVar2 == 1) break;
      pdVar5 = pdVar13 + 1;
      pdVar7 = (double *)((long)adStack_b0 + lVar10 + 8);
      pdVar11 = pdVar5;
      do {
        pdVar9 = pdVar7 + -1;
        dVar19 = dVar19 + *pdVar7 * *pdVar11;
        pdVar7 = pdVar9;
        pdVar11 = pdVar11 + 1;
      } while (adStack_b0 + (lVar15 - (ulong)(iVar2 - 2)) != pdVar9);
      pdVar7 = (double *)((long)pdVar13 + lVar12);
      dVar19 = -dVar19 / dVar18;
      *(double *)((long)param_4 + lVar12) = dVar19;
      *(double *)((long)pdVar17 + lVar12) = dVar19;
      if ((pdVar17 + 1 < pdVar13 + 3 && pdVar5 < pdVar17 + 3 || (uint)lVar15 < 5) ||
          pdVar5 < (double *)((long)pdVar17 + lVar12) && pdVar17 + 1 < pdVar7) {
        lVar10 = 1;
        do {
          pdVar7 = pdVar7 + -1;
          pdVar17[lVar10] = pdVar13[lVar10] + *pdVar7 * dVar19;
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 < iVar2);
      }
      else {
        uVar16 = (ulong)pdVar5 >> 3 & 1;
        iVar8 = 1;
        iVar14 = (int)uVar16;
        if (iVar14 != 0) {
          iVar8 = 2;
          pdVar17[1] = pdVar13[1] + pdVar13[lVar15] * dVar19;
        }
        iVar3 = (uint)lVar15 - iVar14;
        iVar1 = (iVar3 - 2U >> 1) + 1;
        if (iVar2 - iVar14 != 2) {
          lVar10 = lVar10 + -8 + uVar16 * -8;
          dVar21 = pdVar13[uVar16 + 1];
          auVar20 = NEON_ext(*(undefined1 (*) [16])((long)pdVar13 + lVar10),
                             *(undefined1 (*) [16])((long)pdVar13 + lVar10),8,1);
          (pdVar17 + uVar16 + 1)[1] = (pdVar13 + uVar16 + 1)[1] + auVar20._8_8_ * dVar19;
          pdVar17[uVar16 + 1] = dVar21 + auVar20._0_8_ * dVar19;
          auVar20 = *(undefined1 (*) [16])((long)pdVar13 + lVar10 + -0x10);
          dVar21 = pdVar13[uVar16 + 3];
          auVar20 = NEON_ext(auVar20,auVar20,8,1);
          pdVar17[uVar16 + 4] = pdVar13[uVar16 + 4] + auVar20._8_8_ * dVar19;
          pdVar17[uVar16 + 3] = dVar21 + auVar20._0_8_ * dVar19;
          if (iVar1 != 2) {
            auVar20 = *(undefined1 (*) [16])((long)pdVar13 + lVar10 + -0x20);
            dVar21 = pdVar13[uVar16 + 5];
            auVar20 = NEON_ext(auVar20,auVar20,8,1);
            pdVar17[uVar16 + 6] = pdVar13[uVar16 + 6] + dVar19 * auVar20._8_8_;
            pdVar17[uVar16 + 5] = dVar21 + dVar19 * auVar20._0_8_;
            if (iVar1 != 3) {
              auVar20 = *(undefined1 (*) [16])((long)pdVar13 + lVar10 + -0x30);
              dVar21 = pdVar13[uVar16 + 7];
              auVar20 = NEON_ext(auVar20,auVar20,8,1);
              pdVar17[uVar16 + 8] = pdVar13[uVar16 + 8] + dVar19 * auVar20._8_8_;
              pdVar17[uVar16 + 7] = dVar21 + dVar19 * auVar20._0_8_;
              if (iVar1 != 4) {
                auVar20 = *(undefined1 (*) [16])((long)pdVar13 + lVar10 + -0x40);
                dVar21 = pdVar13[uVar16 + 9];
                auVar20 = NEON_ext(auVar20,auVar20,8,1);
                pdVar17[uVar16 + 10] = pdVar13[uVar16 + 10] + dVar19 * auVar20._8_8_;
                pdVar17[uVar16 + 9] = dVar21 + dVar19 * auVar20._0_8_;
                if (iVar1 != 5) {
                  auVar20 = *(undefined1 (*) [16])((long)pdVar13 + lVar10 + -0x50);
                  dVar21 = pdVar13[uVar16 + 0xb];
                  auVar20 = NEON_ext(auVar20,auVar20,8,1);
                  pdVar17[uVar16 + 0xc] = pdVar13[uVar16 + 0xc] + dVar19 * auVar20._8_8_;
                  pdVar17[uVar16 + 0xb] = dVar21 + dVar19 * auVar20._0_8_;
                  if (iVar1 != 6) {
                    auVar20 = *(undefined1 (*) [16])((long)pdVar13 + lVar10 + -0x60);
                    dVar21 = pdVar13[uVar16 + 0xd];
                    auVar20 = NEON_ext(auVar20,auVar20,8,1);
                    pdVar17[uVar16 + 0xe] = pdVar13[uVar16 + 0xe] + dVar19 * auVar20._8_8_;
                    pdVar17[uVar16 + 0xd] = dVar21 + dVar19 * auVar20._0_8_;
                    if (iVar1 != 7) {
                      auVar20 = *(undefined1 (*) [16])((long)pdVar13 + lVar10 + -0x70);
                      dVar21 = pdVar13[uVar16 + 0xf];
                      auVar20 = NEON_ext(auVar20,auVar20,8,1);
                      pdVar17[uVar16 + 0x10] = pdVar13[uVar16 + 0x10] + dVar19 * auVar20._8_8_;
                      pdVar17[uVar16 + 0xf] = dVar21 + dVar19 * auVar20._0_8_;
                      if (iVar1 == 9) {
                        auVar20 = *(undefined1 (*) [16])((long)pdVar13 + lVar10 + -0x80);
                        dVar21 = pdVar13[uVar16 + 0x11];
                        auVar20 = NEON_ext(auVar20,auVar20,8,1);
                        pdVar17[uVar16 + 0x12] = pdVar13[uVar16 + 0x12] + dVar19 * auVar20._8_8_;
                        pdVar17[uVar16 + 0x11] = dVar21 + dVar19 * auVar20._0_8_;
                      }
                    }
                  }
                }
              }
            }
          }
          iVar8 = iVar8 + iVar1 * 2;
          if (iVar1 * 2 == iVar3) goto LAB_0011106c;
        }
        pdVar17[iVar8] = pdVar13[iVar8] + dVar19 * pdVar13[iVar2 - iVar8];
      }
LAB_0011106c:
      iVar2 = iVar2 + 1;
      bVar6 = iVar2 == param_1 + 1;
      dVar18 = dVar18 * (1.0 - dVar19 * dVar19);
      pdVar5 = pdVar13;
      pdVar13 = pdVar17;
      lVar10 = lVar12;
    }
  } while( true );
}

