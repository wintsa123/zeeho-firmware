// 功能：功能未能确认；可见对 memcpy、gcd 的调用。
// rea decompile_all
// name: AudioResample
// address: 0x106528
// body: available
// range: 0x106528-0x106d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint AudioResample(uint *param_1,uint *param_2,int *param_3)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  bool bVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined2 *puVar14;
  undefined2 uVar15;
  float *pfVar16;
  int *piVar17;
  float *pfVar18;
  int *piVar19;
  short *psVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  long lVar29;
  uint uVar30;
  int iVar31;
  int *piVar32;
  undefined2 *puVar33;
  undefined2 *puVar34;
  int iVar35;
  float *pfVar36;
  long lVar37;
  uint uVar38;
  int iVar39;
  float fVar40;
  float fVar41;
  double dVar42;
  float fVar43;
  
  uVar26 = *param_2;
  uVar10 = *param_1;
  uVar2 = param_2[4];
  uVar30 = param_1[4];
  if (uVar26 == uVar10) {
    if ((int)uVar2 < (int)uVar30) {
      uVar30 = uVar2;
    }
    memcpy(*(void **)(param_2 + 2),*(void **)(param_1 + 2),(ulong)(param_1[5] * 2 * uVar30));
    uVar26 = param_1[5];
    uVar10 = param_1[6];
    param_1[4] = param_1[4] - uVar30;
    *(ulong *)(param_1 + 2) = *(long *)(param_1 + 2) + (ulong)(uVar30 * uVar26) * 2;
    param_2[4] = uVar30;
    param_2[5] = uVar26;
    param_2[6] = uVar10;
    return uVar30;
  }
  if (param_3[0x145d1] == 1) {
    if ((uVar10 != param_3[0x145d2]) || (uVar26 != param_3[0x145d3])) {
      param_3[0x145d1] = 0;
      goto LAB_00106950;
    }
  }
  else if (param_3[0x145d1] == 0) {
LAB_00106950:
    param_3[0x145d2] = uVar10;
    param_3[0x145d3] = uVar26;
    uVar9 = gcd(uVar26,uVar10);
    uVar30 = *param_1;
    uVar10 = 0;
    if (uVar9 != 0) {
      uVar10 = uVar26 / uVar9;
    }
    uVar26 = *param_2;
    param_3[0x145c9] = uVar10;
    param_3[0x145ce] = uVar10;
    uVar10 = gcd(uVar26,uVar30);
    uVar26 = 0;
    if (uVar10 != 0) {
      uVar26 = uVar30 / uVar10;
    }
    iVar24 = param_3[0x145c9];
    param_3[0x145cf] = uVar26;
    if (0x140 < iVar24) {
      iVar24 = 0x140;
      param_3[0x145c9] = 0x140;
    }
    fVar40 = (float)*param_1 / (float)*param_2;
    dVar42 = (double)fVar40;
    fVar40 = 1.0 / fVar40;
    bVar7 = 0.0001 <= ABS(dVar42 - (double)(long)(dVar42 + 0.5));
    iVar31 = 0x3f800000;
    if (bVar7) {
      iVar31 = 0;
    }
    iVar35 = 0x41;
    if (bVar7) {
      iVar35 = 0x40;
    }
    iVar11 = 0x40;
    if (bVar7) {
      iVar11 = 0x3f;
    }
    fVar43 = 1.0;
    if (fVar40 <= 1.0) {
      fVar43 = fVar40;
    }
    *param_3 = (int)(((double)*param_1 * 4096.0) / (double)*param_2);
    param_3[0x145c5] = iVar35;
    param_3[0x145c6] = iVar11;
    param_3[0x145c7] = (int)fVar43;
    param_3[0x145c8] = iVar31;
    memset(param_3 + 1,0,0x104);
    fVar40 = (float)iVar24;
    iVar31 = param_3[0x145ce];
    uVar30 = *param_2;
    uVar10 = *param_1;
    param_3[0x145cc] = 0;
    param_3[0x145cd] = 0;
    iVar39 = 0;
    if (iVar31 != 0) {
      iVar39 = (int)uVar26 / iVar31;
    }
    uVar9 = 0;
    if (uVar30 != 0) {
      uVar9 = uVar10 / uVar30;
    }
    iVar39 = uVar26 - iVar39 * iVar31;
    param_3[0x145ca] = uVar9;
    param_3[0x145cb] = iVar39;
    param_3[0x145d0] = (int)(((fVar40 + fVar40) * 5.368709e+08) / (float)iVar31);
    if (-1 < iVar24) {
      pfVar36 = (float *)(param_3 + 0x42);
      lVar23 = 0;
      iVar31 = 0;
      do {
        if (-1 < iVar11) {
          fVar43 = 0.0;
          iVar35 = 0;
          pfVar18 = pfVar36;
          do {
            fVar41 = (float)iVar35;
            iVar35 = iVar35 + 1;
            fVar41 = (float)blackman(fVar41 - (float)(iVar31 - iVar24) / (fVar40 + fVar40),
                                     param_3[0x145c7]);
            fVar43 = fVar43 + fVar41;
            iVar11 = param_3[0x145c6];
            *pfVar18 = fVar41;
            pfVar18 = pfVar18 + 1;
          } while (iVar35 <= iVar11);
          if (-1 < iVar11) {
            pfVar16 = pfVar36;
            pfVar18 = pfVar36 + 0xa2c1;
            do {
              while( true ) {
                fVar40 = *pfVar16 / fVar43;
                *pfVar16 = fVar40;
                if (fVar40 != 1.0) break;
                *pfVar18 = NAN;
LAB_00106b24:
                pfVar18 = pfVar18 + 1;
                pfVar16 = pfVar16 + 1;
                if ((float *)(param_3 + lVar23 + 0xa304 + (long)iVar11) == pfVar18)
                goto LAB_00106b70;
              }
              if (fVar40 <= -1.0) {
                *pfVar18 = -0.0;
                goto LAB_00106b24;
              }
              pfVar1 = pfVar18 + 1;
              pfVar16 = pfVar16 + 1;
              *pfVar18 = (float)(int)((fVar40 + fVar40) * 1.0737418e+09);
              pfVar18 = pfVar1;
            } while ((float *)(param_3 + lVar23 + 0xa304 + (long)iVar11) != pfVar1);
          }
        }
LAB_00106b70:
        iVar24 = param_3[0x145c9];
        iVar31 = iVar31 + 1;
        pfVar36 = pfVar36 + 0x41;
        lVar23 = lVar23 + 0x41;
        if (iVar24 * 2 < iVar31) goto LAB_00106b98;
        fVar40 = (float)iVar24;
      } while( true );
    }
    iVar25 = 0;
    iVar24 = 0;
    goto LAB_00106bb4;
  }
  iVar35 = param_3[0x145c5];
  iVar11 = param_3[0x145c6];
  iVar31 = param_3[0x145ce];
  uVar9 = param_3[0x145ca];
  iVar39 = param_3[0x145cb];
  iVar24 = param_3[0x145cc];
  iVar25 = param_3[0x145cd];
LAB_001065a8:
  piVar32 = param_3 + 1;
  if ((int)uVar2 < 1) {
    uVar26 = 0;
    uVar10 = (iVar11 + iVar24) - iVar11 / 2;
    uVar38 = param_1[5];
    lVar23 = *(long *)(param_1 + 2);
  }
  else {
    iVar6 = -(iVar11 / 2);
    uVar10 = iVar11 + iVar24 + iVar6;
    if ((int)uVar10 < (int)uVar30) {
      uVar38 = param_1[5];
      lVar29 = 0;
      iVar3 = param_3[0x145d0];
      lVar23 = *(long *)(param_1 + 2);
      uVar26 = 0;
      lVar37 = *(long *)(param_2 + 2);
      do {
        lVar12 = (long)iVar3 * (long)(iVar25 << 3) >> 0x20;
        if (uVar38 == 1) {
          iVar27 = iVar6 + iVar24;
          if (iVar11 < 0) {
            *(undefined2 *)(lVar37 + lVar29) = 0;
          }
          else {
            psVar20 = (short *)(lVar23 + (long)iVar27 * 2);
            iVar21 = 0;
            iVar28 = iVar11 + 1 + iVar27;
            piVar17 = param_3 + lVar12 * 0x41 + 0xa303;
            do {
              if (iVar27 < 0) {
                sVar4 = *(short *)((long)piVar32 + (long)(iVar27 + iVar35) * 2);
              }
              else {
                sVar4 = *psVar20;
              }
              iVar27 = iVar27 + 1;
              psVar20 = psVar20 + 1;
              iVar21 = iVar21 + (int)((long)(int)sVar4 * (long)*piVar17 >> 0x17);
              piVar17 = piVar17 + 1;
            } while (iVar27 != iVar28);
            iVar27 = iVar21 + 0xff;
            if (-1 < iVar21) {
              iVar27 = iVar21;
            }
            iVar27 = iVar27 >> 8;
            if (iVar27 < -0x8000) {
              iVar27 = -0x8000;
            }
            if (0x7fff < iVar27) {
              iVar27 = 0x7fff;
            }
            *(short *)(lVar37 + lVar29) = (short)iVar27;
          }
        }
        else {
          iVar27 = iVar6 + iVar24;
          if (iVar11 < 0) {
            uVar15 = 0;
            uVar8 = 0;
          }
          else {
            iVar22 = 0;
            iVar21 = 0;
            iVar28 = (iVar27 + iVar35) * 2;
            piVar17 = param_3 + lVar12 * 0x41 + 0xa303;
            do {
              if (iVar27 < 0) {
                sVar5 = *(short *)((long)piVar32 + (long)iVar28 * 2);
                sVar4 = *(short *)((long)piVar32 + (long)iVar28 * 2 + 2);
              }
              else {
                lVar13 = (long)(iVar35 * -2 + iVar28);
                sVar5 = *(short *)(lVar23 + lVar13 * 2);
                sVar4 = *(short *)(lVar23 + lVar13 * 2 + 2);
              }
              piVar19 = piVar17 + 1;
              iVar27 = iVar27 + 1;
              iVar28 = iVar28 + 2;
              iVar21 = iVar21 + (int)((long)(int)sVar5 * (long)*piVar17 >> 0x17);
              iVar22 = iVar22 + (int)((long)*piVar17 * (long)(int)sVar4 >> 0x17);
              piVar17 = piVar19;
            } while (piVar19 != param_3 + (long)iVar11 + 0xa304 + lVar12 * 0x41);
            iVar27 = iVar22 + 0xff;
            if (-1 < iVar22) {
              iVar27 = iVar22;
            }
            iVar27 = iVar27 >> 8;
            if (iVar27 < -0x8000) {
              iVar27 = -0x8000;
            }
            if (0x7fff < iVar27) {
              iVar27 = 0x7fff;
            }
            iVar28 = iVar21 + 0xff;
            if (-1 < iVar21) {
              iVar28 = iVar21;
            }
            uVar8 = (undefined2)iVar27;
            iVar28 = iVar28 >> 8;
            if (iVar28 < -0x8000) {
              iVar28 = -0x8000;
            }
            if (0x7fff < iVar28) {
              iVar28 = 0x7fff;
            }
            uVar15 = (undefined2)iVar28;
          }
          *(undefined2 *)(lVar37 + (long)(int)lVar29 * 2) = uVar15;
          *(undefined2 *)(lVar37 + (long)(int)lVar29 * 2 + 2) = uVar8;
        }
        iVar25 = iVar25 + iVar39;
        if (iVar31 <= iVar25) {
          iVar25 = iVar25 - iVar31;
          iVar24 = iVar24 + 1;
        }
        uVar26 = uVar26 + 1;
        iVar24 = iVar24 + uVar9;
        if (uVar2 == uVar26) {
          uVar10 = iVar24 + iVar11 + iVar6;
          break;
        }
        lVar29 = lVar29 + 2;
        uVar10 = iVar24 + iVar11 + iVar6;
      } while ((int)uVar10 < (int)uVar30);
    }
    else {
      uVar26 = 0;
      uVar38 = param_1[5];
      lVar23 = *(long *)(param_1 + 2);
    }
  }
  param_3[0x145cd] = iVar25;
  if ((int)uVar30 < (int)uVar10) {
    uVar10 = uVar30;
  }
  param_3[0x145cc] = iVar24 - uVar10;
  if ((int)uVar10 < iVar35) {
    iVar24 = iVar35 - uVar10;
    if (uVar38 == 1) {
      lVar29 = 0;
      do {
        *(undefined2 *)((long)piVar32 + lVar29 * 2) =
             *(undefined2 *)((long)piVar32 + lVar29 * 2 + (long)(int)uVar10 * 2);
        lVar29 = lVar29 + 1;
      } while ((int)lVar29 < iVar24);
      if (iVar24 < iVar35) {
        lVar29 = 0;
        do {
          *(undefined2 *)((long)piVar32 + lVar29 + (long)iVar24 * 2) =
               *(undefined2 *)(lVar23 + lVar29);
          lVar29 = lVar29 + 2;
        } while (lVar29 != ((ulong)(uint)((iVar35 + -1) - iVar24) + 1) * 2);
      }
    }
    else {
      puVar14 = (undefined2 *)((long)param_3 + 6);
      piVar17 = piVar32;
      do {
        *(undefined2 *)piVar17 = *(undefined2 *)((long)piVar17 + (long)(int)(uVar10 << 1) * 2);
        puVar34 = puVar14 + 2;
        *puVar14 = puVar14[(int)(uVar10 << 1)];
        puVar14 = puVar34;
        piVar17 = piVar17 + 1;
      } while ((undefined2 *)((long)piVar32 + (ulong)(iVar24 - 1) * 4 + 6) != puVar34);
      if (iVar24 < iVar35) {
        puVar14 = (undefined2 *)(lVar23 + 2);
        puVar34 = (undefined2 *)((long)piVar32 + (long)(iVar24 * 2) * 2);
        do {
          *puVar34 = puVar14[-1];
          puVar33 = puVar14 + 2;
          puVar34[1] = *puVar14;
          puVar14 = puVar33;
          puVar34 = puVar34 + 2;
        } while (puVar33 != (undefined2 *)(lVar23 + (ulong)(uint)((iVar35 + -1) - iVar24) * 4 + 6));
      }
    }
  }
  else if (uVar38 == 1) {
    if (0 < iVar35) {
      lVar29 = 0;
      do {
        *(undefined2 *)((long)piVar32 + lVar29 * 2) =
             *(undefined2 *)
              (lVar23 + (-(ulong)(uVar10 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar10 << 1) +
                        (long)iVar35 * -2 + lVar29 * 2);
        lVar29 = lVar29 + 1;
      } while ((int)lVar29 < iVar35);
    }
  }
  else if (0 < iVar35) {
    puVar14 = (undefined2 *)(lVar23 + (long)(int)((uVar10 - iVar35) * 2) * 2);
    puVar34 = (undefined2 *)((long)param_3 + 6);
    do {
      puVar34[-1] = *puVar14;
      puVar33 = puVar34 + 2;
      *puVar34 = puVar14[1];
      puVar14 = puVar14 + 2;
      puVar34 = puVar33;
    } while (puVar33 != (undefined2 *)((long)piVar32 + (ulong)(iVar35 - 1) * 4 + 6));
  }
  uVar2 = param_1[6];
  param_1[4] = uVar30 - uVar10;
  *(ulong *)(param_1 + 2) = lVar23 + (ulong)(uVar10 * uVar38) * 2;
  param_2[4] = uVar26;
  param_2[5] = uVar38;
  param_2[6] = uVar2;
  return uVar26;
LAB_00106b98:
  iVar35 = param_3[0x145c5];
  iVar31 = param_3[0x145ce];
  uVar9 = param_3[0x145ca];
  iVar39 = param_3[0x145cb];
  iVar24 = param_3[0x145cc];
  iVar25 = param_3[0x145cd];
LAB_00106bb4:
  uVar30 = param_1[4];
  param_3[0x145d1] = 1;
  goto LAB_001065a8;
}

