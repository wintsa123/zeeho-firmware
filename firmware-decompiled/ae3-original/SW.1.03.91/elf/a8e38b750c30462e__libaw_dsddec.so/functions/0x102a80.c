// 功能：功能未能确认；可见对 memcpy、gcd 的调用。
// rea decompile_all
// name: AudioResample
// address: 0x102a80
// body: available
// range: 0x102a80-0x102bfb inclusive
// range: 0x102c00-0x102c53 inclusive
// range: 0x102c58-0x102e33 inclusive
// range: 0x102e38-0x102e4b inclusive
// range: 0x102e50-0x102e5b inclusive
// range: 0x102e60-0x102ef3 inclusive
// range: 0x102ef8-0x103093 inclusive
// range: 0x103098-0x1032b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0x00116918 : 0x00103100 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint AudioResample(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  undefined2 *puVar13;
  undefined8 *puVar14;
  uint uVar15;
  long lVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined2 *puVar21;
  undefined2 *puVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  int iVar25;
  undefined2 *puVar26;
  int iVar27;
  uint uVar28;
  long lVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  float *pfVar34;
  uint uVar35;
  int iVar36;
  long lVar37;
  float fVar38;
  float fVar39;
  double dVar40;
  float fVar41;
  int local_44;
  
  uVar11 = *param_1;
  uVar2 = *param_2;
  uVar10 = param_1[4];
  uVar3 = param_2[4];
  if (uVar2 == uVar11) {
    if ((int)uVar3 < (int)uVar10) {
      uVar10 = uVar3;
    }
    memcpy(*(void **)(param_2 + 2),*(void **)(param_1 + 2),(ulong)(param_1[5] * 2 * uVar10));
    uVar11 = param_1[5];
    uVar2 = param_1[6];
    param_1[4] = param_1[4] - uVar10;
    *(ulong *)(param_1 + 2) = *(long *)(param_1 + 2) + (ulong)(uVar10 * uVar11) * 2;
    param_2[4] = uVar10;
    param_2[5] = uVar11;
    param_2[6] = uVar2;
    return uVar10;
  }
  if (fill_buffer_resample_init == 1) {
    if ((uVar11 != old_Infs) || (uVar2 != old_Outfs)) {
      fill_buffer_resample_init = 0;
      goto LAB_00102f24;
    }
  }
  else if (fill_buffer_resample_init == 0) {
LAB_00102f24:
    old_Outfs = uVar2;
    old_Infs = uVar11;
    uVar10 = gcd(uVar2,uVar11);
    DAT_0011cd6c = 0;
    if (uVar10 != 0) {
      DAT_0011cd6c = uVar2 / uVar10;
    }
    if (0x140 < (int)DAT_0011cd6c) {
      DAT_0011cd6c = 0x140;
    }
    DAT_0011692c = 0;
    DAT_0011cd58 = 0;
    fVar38 = (float)*param_1 / (float)*param_2;
    dVar40 = (double)fVar38;
    fVar38 = 1.0 / fVar38;
    bVar9 = 0.0001 <= ABS(dVar40 - (double)(long)(dVar40 + 0.5));
    DAT_0011cd68 = 0x3f800000;
    if (bVar9) {
      DAT_0011cd68 = 0;
    }
    DAT_0011cd5c = 5;
    if (bVar9) {
      DAT_0011cd5c = 4;
    }
    uVar11 = 4;
    if (bVar9) {
      uVar11 = 3;
    }
    DAT_0011cd64 = 1.0;
    if (fVar38 <= 1.0) {
      DAT_0011cd64 = fVar38;
    }
    DAT_0011691c = 0;
    DAT_00116924 = 0;
    RESI = (int)(((double)*param_1 * 4096.0) / (double)*param_2);
    DAT_0011cd60 = uVar11;
    if ((int)DAT_0011cd6c < 0) {
      iVar18 = 0;
      local_44 = 0;
    }
    else {
      pfVar34 = (float *)&DAT_00116930;
      iVar18 = 0;
      do {
        fVar38 = (float)(int)DAT_0011cd6c;
        iVar19 = iVar18 - DAT_0011cd6c;
        if (-1 < (int)uVar11) {
          fVar41 = 0.0;
          iVar36 = 0;
          pfVar17 = pfVar34;
          do {
            fVar39 = (float)iVar36;
            iVar36 = iVar36 + 1;
            fVar39 = (float)blackman(fVar39 - (float)iVar19 / (fVar38 + fVar38),DAT_0011cd64);
            uVar11 = DAT_0011cd60;
            fVar41 = fVar41 + fVar39;
            *pfVar17 = fVar39;
            pfVar17 = pfVar17 + 1;
          } while (iVar36 <= (int)uVar11);
          if (-1 < (int)uVar11) {
            iVar19 = 0;
            pfVar17 = pfVar34;
            do {
              while( true ) {
                fVar38 = *pfVar17 / fVar41;
                *pfVar17 = fVar38;
                if (fVar38 != 1.0) break;
                pfVar17[0xc85] = NAN;
LAB_0010309c:
                iVar19 = iVar19 + 1;
                pfVar17 = pfVar17 + 1;
                if (iVar19 == uVar11 + 1) goto LAB_001030e4;
              }
              if (fVar38 <= 0.0) {
                pfVar17[0xc85] = (float)(int)(fVar38 * 2.1474836e+09);
                goto LAB_0010309c;
              }
              iVar19 = iVar19 + 1;
              pfVar17[0xc85] = (float)(int)(fVar38 * 2.1474836e+09);
              pfVar17 = pfVar17 + 1;
            } while (iVar19 != uVar11 + 1);
          }
        }
LAB_001030e4:
        iVar18 = iVar18 + 1;
        pfVar34 = pfVar34 + 5;
      } while (iVar18 <= (int)(DAT_0011cd6c * 2));
      local_44 = DAT_0011cd58;
    }
    fill_buffer_resample_init = 1;
    uVar10 = param_1[4];
    goto LAB_00102b10;
  }
  iVar18 = 0;
  local_44 = DAT_0011cd58;
  uVar11 = DAT_0011cd60;
LAB_00102b10:
  uVar2 = DAT_0011cd6c;
  iVar36 = DAT_0011cd5c;
  iVar19 = RESI;
  if ((int)uVar3 < 1) {
    uVar28 = 0;
    uVar15 = (iVar18 + uVar11) - (int)uVar11 / 2;
    uVar35 = param_1[5];
    puVar26 = *(undefined2 **)(param_1 + 2);
    iVar18 = 0;
  }
  else {
    iVar27 = -local_44;
    iVar8 = -((int)uVar11 / 2);
    iVar20 = iVar27 >> 0xc;
    iVar33 = iVar20 + uVar11;
    uVar15 = iVar33 + iVar8;
    if ((int)uVar15 < (int)uVar10) {
      iVar6 = DAT_0011cd5c * 2;
      iVar7 = DAT_0011cd6c * 0x1000;
      lVar29 = 0;
      uVar35 = param_1[5];
      uVar28 = 0;
      puVar26 = *(undefined2 **)(param_1 + 2);
      lVar37 = *(long *)(param_2 + 2);
      iVar1 = local_44 + RESI;
      do {
        iVar18 = (int)(iVar7 + (iVar27 - ((uVar11 & 1) * 0x800 + iVar20 * 0x1000)) * 2 * uVar2 +
                      0x800) >> 0xc;
        if (uVar35 == 1) {
          if ((int)uVar11 < 0) {
            *(undefined2 *)(lVar37 + lVar29) = 0;
          }
          else {
            lVar16 = 0;
            iVar32 = 0;
            iVar25 = iVar8 + iVar20;
            piVar12 = &DAT_00119b44 + (long)iVar18 * 5;
            do {
              if (iVar25 < 0) {
                sVar5 = *(short *)((long)&DAT_0011691c + (long)(iVar25 + iVar36) * 2);
              }
              else {
                sVar5 = puVar26[(long)iVar8 + (long)iVar20 + lVar16];
              }
              lVar16 = lVar16 + 1;
              iVar25 = iVar25 + 1;
              iVar32 = iVar32 + (int)((ulong)((long)(int)sVar5 * (long)*piVar12) >> 0x20) * 2;
              piVar12 = piVar12 + 1;
            } while ((int)lVar16 <= (int)uVar11);
            if (iVar32 < -0x8000) {
              iVar32 = -0x8000;
            }
            if (0x7fff < iVar32) {
              iVar32 = 0x7fff;
            }
            *(short *)(lVar37 + lVar29) = (short)iVar32;
          }
        }
        else {
          if ((int)uVar11 < 0) {
            uVar24 = 0;
            uVar23 = 0;
          }
          else {
            iVar20 = iVar8 + iVar20;
            iVar30 = 0;
            iVar31 = 0;
            iVar25 = iVar20 * 2;
            iVar32 = iVar20 + uVar11 + 1;
            piVar12 = &DAT_00119b44 + (long)iVar18 * 5;
            do {
              if (iVar20 < 0) {
                lVar16 = (long)(iVar6 + iVar25);
                sVar4 = *(short *)((long)&DAT_0011691c + lVar16 * 2);
                sVar5 = *(short *)((long)&DAT_0011691c + lVar16 * 2 + 2);
              }
              else {
                sVar4 = puVar26[iVar25];
                sVar5 = puVar26[(long)iVar25 + 1];
              }
              iVar20 = iVar20 + 1;
              iVar25 = iVar25 + 2;
              iVar31 = iVar31 + (int)((ulong)((long)(int)sVar4 * (long)*piVar12) >> 0x20) * 2;
              iVar30 = iVar30 + (int)((ulong)((long)(int)sVar5 * (long)*piVar12) >> 0x20) * 2;
              piVar12 = piVar12 + 1;
            } while (iVar20 != iVar32);
            if (iVar30 < -0x8000) {
              iVar30 = -0x8000;
            }
            if (0x7fff < iVar30) {
              iVar30 = 0x7fff;
            }
            if (iVar31 < -0x8000) {
              iVar31 = -0x8000;
            }
            uVar23 = (undefined2)iVar30;
            if (0x7fff < iVar31) {
              iVar31 = 0x7fff;
            }
            uVar24 = (undefined2)iVar31;
          }
          *(undefined2 *)(lVar37 + (long)(int)lVar29 * 2) = uVar24;
          *(undefined2 *)(lVar37 + (long)(int)lVar29 * 2 + 2) = uVar23;
        }
        if (uVar3 == uVar28 + 1) {
          uVar28 = uVar28 + 1;
          uVar15 = iVar33 + iVar8;
          iVar18 = uVar28 * iVar19;
          break;
        }
        uVar28 = uVar28 + 1;
        iVar18 = iVar1 + iVar27;
        iVar27 = iVar19 + iVar27;
        lVar29 = lVar29 + 2;
        iVar20 = iVar27 >> 0xc;
        iVar33 = iVar20 + uVar11;
        uVar15 = iVar33 + iVar8;
      } while ((int)uVar15 < (int)uVar10);
    }
    else {
      iVar18 = 0;
      uVar28 = 0;
      uVar35 = param_1[5];
      puVar26 = *(undefined2 **)(param_1 + 2);
    }
  }
  if ((int)uVar10 < (int)uVar15) {
    uVar15 = uVar10;
  }
  piVar12 = &RESI;
  DAT_0011cd58 = (uVar15 * 0x1000 - iVar18) + local_44;
  if ((int)uVar15 < iVar36) {
    iVar18 = iVar36 - uVar15;
    if (uVar35 == 1) {
      iVar19 = 0;
      puVar14 = &DAT_0011691c;
      do {
        iVar19 = iVar19 + 1;
        *(undefined2 *)puVar14 = *(undefined2 *)((long)puVar14 + (long)(int)uVar15 * 2);
        puVar14 = (undefined8 *)((long)puVar14 + 2);
      } while (iVar18 != iVar19);
      if (iVar18 < iVar36) {
        puVar13 = puVar26;
        lVar29 = (long)&RESI + (long)iVar18 * 2;
        do {
          puVar21 = puVar13 + 1;
          *(undefined2 *)(lVar29 + 4) = *puVar13;
          puVar13 = puVar21;
          lVar29 = lVar29 + 2;
        } while (puVar21 != puVar26 + (ulong)(uint)((iVar36 + -1) - iVar18) + 1);
      }
    }
    else {
      puVar13 = (undefined2 *)((long)&DAT_0011691c + 2);
      do {
        piVar12 = piVar12 + 1;
        *(undefined2 *)piVar12 = *(undefined2 *)((long)piVar12 + (long)(int)(uVar15 << 1) * 2);
        puVar21 = puVar13 + 2;
        *puVar13 = puVar13[(int)(uVar15 << 1)];
        puVar13 = puVar21;
      } while (puVar21 != (undefined2 *)((long)&DAT_0011691c + (ulong)(iVar18 - 1) * 4 + 6));
      if (iVar18 < iVar36) {
        puVar13 = (undefined2 *)((long)&RESI + (long)(iVar18 * 2) * 2);
        puVar21 = puVar26 + 1;
        do {
          puVar13[2] = puVar21[-1];
          puVar22 = puVar21 + 2;
          puVar13[3] = *puVar21;
          puVar13 = puVar13 + 2;
          puVar21 = puVar22;
        } while (puVar22 != puVar26 + (ulong)(uint)((iVar36 + -1) - iVar18) * 2 + 3);
      }
    }
  }
  else if (uVar35 == 1) {
    if (0 < iVar36) {
      lVar29 = 0;
      puVar14 = &DAT_0011691c;
      do {
        lVar37 = lVar29 * 2;
        lVar29 = lVar29 + 1;
        *(undefined2 *)puVar14 =
             *(undefined2 *)
              ((long)puVar26 +
              lVar37 + (-(ulong)(uVar15 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar15 << 1) +
                       (long)iVar36 * -2);
        puVar14 = (undefined8 *)((long)puVar14 + 2);
      } while ((int)lVar29 < iVar36);
    }
  }
  else if (0 < iVar36) {
    lVar29 = (long)(int)((uVar15 - iVar36) * 2);
    puVar13 = puVar26 + lVar29;
    do {
      puVar21 = puVar13 + 2;
      *(undefined2 *)(piVar12 + 1) = *puVar13;
      *(undefined2 *)((long)piVar12 + 6) = puVar13[1];
      puVar13 = puVar21;
      piVar12 = piVar12 + 1;
    } while (puVar21 != puVar26 + (ulong)(iVar36 - 1) * 2 + 2 + lVar29);
  }
  param_1[4] = uVar10 - uVar15;
  uVar10 = param_1[6];
  *(undefined2 **)(param_1 + 2) = puVar26 + uVar15 * uVar35;
  param_2[4] = uVar28;
  param_2[5] = uVar35;
  param_2[6] = uVar10;
  return uVar28;
}

