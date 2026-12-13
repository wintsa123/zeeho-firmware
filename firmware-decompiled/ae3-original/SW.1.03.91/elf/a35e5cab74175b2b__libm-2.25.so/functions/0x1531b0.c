// 功能：功能未能确认；可见对 floorf 的调用。
// rea decompile_all
// name: FUN_001531b0
// address: 0x1531b0
// body: available
// range: 0x1531b0-0x153983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001531b0(float *param_1,float *param_2,int param_3,int param_4,int param_5,long param_6)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  float *pfVar9;
  uint *puVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  uint local_140 [19];
  float afStack_f4 [20];
  float afStack_a4 [21];
  float local_50 [20];
  
  uVar2 = param_4 - 1;
  iVar6 = param_3 + 4;
  if (-1 < param_3 + -3) {
    iVar6 = param_3 + -3;
  }
  iVar6 = iVar6 >> 3;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  iVar1 = *(int *)(&DAT_0019d3e8 + (long)param_5 * 4);
  param_3 = param_3 + (iVar6 + 1) * -8;
  if (-1 < (int)(iVar1 + uVar2)) {
    lVar7 = (long)(int)(iVar6 - uVar2);
    lVar15 = lVar7;
    lVar14 = lVar7 + 1;
    while( true ) {
      fVar20 = 0.0;
      if (-1 < (int)lVar15) {
        fVar20 = (float)*(int *)(param_6 + lVar15 * 4);
      }
      afStack_f4[(lVar15 + 1) - lVar7] = fVar20;
      if (lVar14 == lVar7 + 1 + (long)(int)(iVar1 + uVar2)) break;
      lVar15 = lVar14;
      lVar14 = lVar14 + 1;
    }
  }
  if (-1 < iVar1) {
    lVar15 = 0;
    uVar16 = (ulong)uVar2;
    do {
      fVar20 = 0.0;
      if (-1 < (int)uVar2) {
        uVar8 = -(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2;
        fVar20 = 0.0;
        pfVar11 = (float *)((long)afStack_f4 + uVar8 + 4);
        pfVar12 = param_1;
        do {
          pfVar9 = pfVar11 + -1;
          fVar20 = fVar20 + *pfVar11 * *pfVar12;
          pfVar11 = pfVar9;
          pfVar12 = pfVar12 + 1;
        } while (pfVar9 != (float *)((long)afStack_f4 + uVar8 + (ulong)uVar2 * -4));
      }
      local_50[lVar15] = fVar20;
      lVar15 = lVar15 + 1;
      uVar16 = (ulong)((int)uVar16 + 1);
    } while (lVar15 != (long)iVar1 + 1);
  }
  iVar19 = iVar1;
LAB_001532f8:
  fVar20 = local_50[iVar19];
  if (0 < iVar19) {
    lVar15 = 0;
    lVar14 = (long)(int)(iVar19 - 1U);
    do {
      pfVar11 = local_50 + lVar14;
      lVar14 = lVar14 + -1;
      fVar21 = fVar20 - (float)(int)(fVar20 * 0.00390625) * 256.0;
      fVar20 = (float)(int)(fVar20 * 0.00390625) + *pfVar11;
      local_140[lVar15] = (int)fVar21;
      lVar15 = lVar15 + 1;
    } while (lVar15 != (ulong)(iVar19 - 1U) + 1);
  }
  fVar20 = (float)FUN_00149f48(param_3);
  fVar21 = floorf(fVar20 * 0.125);
  fVar20 = fVar20 - fVar21 * 8.0;
  uVar18 = (uint)fVar20;
  fVar20 = fVar20 - (float)(int)uVar18;
  if (param_3 < 1) {
    if (param_3 == 0) {
      iVar4 = (int)local_140[iVar19 + -1] >> 7;
      goto LAB_001533b8;
    }
    iVar4 = 0;
    if (0.5 <= fVar20) {
      uVar18 = uVar18 + 1;
      iVar4 = 2;
      if (iVar19 < 1) {
        fVar20 = 1.0 - fVar20;
        goto joined_r0x001535e4;
      }
      goto LAB_001533cc;
    }
  }
  else {
    iVar4 = (int)local_140[iVar19 + -1] >> (8U - param_3 & 0x1f);
    uVar18 = uVar18 + iVar4;
    uVar5 = local_140[iVar19 + -1] - (iVar4 << (ulong)(8U - param_3 & 0x1f));
    local_140[iVar19 + -1] = uVar5;
    iVar4 = (int)uVar5 >> (7U - param_3 & 0x1f);
LAB_001533b8:
    if (0 < iVar4) {
      uVar18 = uVar18 + 1;
      if (iVar19 < 1) {
        bVar3 = false;
      }
      else {
LAB_001533cc:
        if (local_140[0] == 0) {
          lVar15 = 1;
          bVar3 = false;
          if (iVar19 != 1) {
            do {
              puVar10 = local_140 + lVar15;
              iVar13 = (int)lVar15;
              iVar17 = iVar13 + 1;
              lVar15 = lVar15 + 1;
              uVar5 = *puVar10;
              if (*puVar10 != 0) goto LAB_00153518;
              bVar3 = false;
            } while ((int)lVar15 < iVar19);
          }
        }
        else {
          iVar17 = 1;
          iVar13 = 0;
          uVar5 = local_140[0];
LAB_00153518:
          local_140[iVar13] = 0x100 - uVar5;
          if (iVar17 < iVar19) {
            uVar5 = local_140[iVar17];
            puVar10 = local_140 + (iVar17 + 1);
            while( true ) {
              puVar10[-1] = 0xff - uVar5;
              if (puVar10 + 1 ==
                  local_140 + (ulong)(uint)((iVar19 + -1) - iVar17) + (long)(iVar17 + 1) + 1) break;
              uVar5 = *puVar10;
              puVar10 = puVar10 + 1;
            }
          }
          bVar3 = true;
        }
      }
      if (0 < param_3) {
        if (param_3 == 1) {
          local_140[iVar19 + -1] = local_140[iVar19 + -1] & 0x7f;
        }
        else if (param_3 == 2) {
          local_140[iVar19 + -1] = local_140[iVar19 + -1] & 0x3f;
        }
      }
      if ((iVar4 == 2) && (fVar20 = 1.0 - fVar20, bVar3)) {
        fVar21 = (float)FUN_00149f48(param_3);
        fVar20 = fVar20 - fVar21;
      }
    }
  }
joined_r0x001535e4:
  if (fVar20 != 0.0) {
    fVar20 = (float)FUN_00149f48(fVar20,-param_3);
    if (fVar20 < 256.0) {
      local_140[iVar19] = (int)fVar20;
      iVar17 = iVar19;
    }
    else {
      param_3 = param_3 + 8;
      local_140[iVar19] = (int)(fVar20 - (float)(int)(fVar20 * 0.00390625) * 256.0);
      local_140[iVar19 + 1] = (int)(float)(int)(fVar20 * 0.00390625);
      iVar17 = iVar19 + 1;
    }
    goto LAB_0015363c;
  }
  iVar17 = iVar19 + -1;
  if (iVar1 <= iVar17) {
    uVar5 = 0;
    lVar15 = (long)iVar17;
    do {
      puVar10 = local_140 + lVar15;
      lVar15 = lVar15 + -1;
      uVar5 = uVar5 | *puVar10;
    } while (iVar1 <= (int)lVar15);
    if (uVar5 != 0) goto LAB_00153788;
  }
  if (*(int *)((long)local_140 +
              (-(ulong)(iVar1 - 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar1 - 1U) << 2)) == 0)
  {
    iVar4 = 1;
    puVar10 = local_140 + (iVar1 + -2);
    do {
      uVar18 = *puVar10;
      iVar4 = iVar4 + 1;
      puVar10 = puVar10 + -1;
    } while (uVar18 == 0);
  }
  else {
    iVar4 = 1;
  }
  iVar17 = iVar19 + 1;
  iVar19 = iVar19 + iVar4;
  if (iVar17 <= iVar19) {
    uVar18 = uVar2 + iVar17;
    lVar15 = (long)iVar17;
    iVar4 = uVar18 - 1;
    lVar14 = lVar15 * -4;
    do {
      fVar21 = 0.0;
      fVar20 = (float)*(int *)(param_6 + (long)iVar6 * 4 + lVar15 * 4);
      *(float *)((long)afStack_f4 +
                lVar15 * 4 +
                (-(ulong)(uVar18 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar18 << 2) + lVar14 + 4) =
           fVar20;
      if (-1 < (int)uVar2) {
        uVar16 = 0;
        pfVar11 = afStack_f4 + (long)iVar4 + 1;
        while( true ) {
          pfVar12 = param_1 + uVar16;
          bVar3 = uVar2 == uVar16;
          uVar16 = uVar16 + 1;
          fVar21 = fVar21 + fVar20 * *pfVar12;
          if (bVar3) break;
          fVar20 = *pfVar11;
          pfVar11 = pfVar11 + -1;
        }
      }
      local_50[lVar15] = fVar21;
      lVar15 = lVar15 + 1;
      iVar4 = iVar4 + 1;
    } while ((int)lVar15 <= iVar19);
  }
  goto LAB_001532f8;
LAB_00153788:
  param_3 = param_3 + -8;
  if (local_140[iVar17] == 0) {
    lVar15 = (long)(iVar19 + -2);
    do {
      iVar17 = (int)lVar15;
      param_3 = param_3 + -8;
      puVar10 = local_140 + lVar15;
      lVar15 = lVar15 + -1;
    } while (*puVar10 == 0);
    fVar20 = (float)FUN_00149f48(0x3f800000,param_3);
    if (iVar17 < 0) goto LAB_001537d8;
LAB_0015365c:
    lVar14 = (long)iVar17;
    lVar15 = lVar14;
    do {
      fVar21 = (float)(int)local_140[lVar15] * fVar20;
      fVar20 = fVar20 * 0.00390625;
      local_50[lVar15] = fVar21;
      lVar15 = lVar15 + -1;
    } while (-1 < (int)lVar15);
    pfVar11 = local_50 + lVar14;
    lVar15 = 0;
    do {
      lVar7 = 0;
      fVar21 = 1.5703125;
      fVar20 = 0.0;
      if (-1 < iVar1) {
        while( true ) {
          pfVar12 = pfVar11 + lVar7;
          iVar6 = (int)lVar7;
          lVar7 = lVar7 + 1;
          fVar20 = fVar20 + fVar21 * *pfVar12;
          if ((iVar1 < iVar6 + 1) || ((int)lVar15 < (int)lVar7)) break;
          fVar21 = *(float *)(&UNK_0019d3f8 + lVar7 * 4);
        }
      }
      afStack_a4[lVar15 + 1] = fVar20;
      lVar15 = lVar15 + 1;
      pfVar11 = pfVar11 + -1;
    } while (lVar14 + 1 != lVar15);
    if (param_5 < 3) {
      if (0 < param_5) goto LAB_001537f8;
      fVar20 = 0.0;
      if (param_5 != 0) goto LAB_00153740;
      do {
        lVar15 = lVar14 + 1;
        lVar14 = lVar14 + -1;
        fVar20 = fVar20 + afStack_a4[lVar15];
      } while (-1 < (int)lVar14);
      goto LAB_0015372c;
    }
  }
  else {
LAB_0015363c:
    fVar20 = (float)FUN_00149f48(0x3f800000,param_3);
    if (-1 < iVar17) goto LAB_0015365c;
LAB_001537d8:
    if (param_5 < 3) {
      if (param_5 < 1) {
        fVar20 = 0.0;
        if (param_5 != 0) goto LAB_00153740;
LAB_0015372c:
        fVar21 = -fVar20;
        if (iVar4 == 0) {
          fVar21 = fVar20;
        }
        *param_2 = fVar21;
        goto LAB_00153740;
      }
LAB_001537f8:
      fVar20 = 0.0;
      lVar15 = (long)iVar17;
      iVar6 = iVar17;
      while (-1 < iVar6) {
        lVar14 = lVar15 + 1;
        lVar15 = lVar15 + -1;
        fVar20 = fVar20 + afStack_a4[lVar14];
        iVar6 = (int)lVar15;
      }
      if (iVar4 == 0) {
        *param_2 = fVar20;
        fVar21 = afStack_a4[1] - fVar20;
        if (0 < iVar17) {
LAB_00153834:
          fVar21 = afStack_a4[1] - fVar20;
          lVar15 = 1;
          do {
            lVar14 = lVar15 + 1;
            lVar15 = lVar15 + 1;
            fVar21 = fVar21 + afStack_a4[lVar14];
          } while ((int)lVar15 <= iVar17);
          if (iVar4 != 0) goto LAB_00153974;
        }
      }
      else {
        *param_2 = -fVar20;
        fVar21 = afStack_a4[1] - fVar20;
        if (0 < iVar17) goto LAB_00153834;
LAB_00153974:
        fVar21 = -fVar21;
      }
      param_2[1] = fVar21;
      goto LAB_00153740;
    }
  }
  if (param_5 != 3) goto LAB_00153740;
  if (iVar17 < 1) {
LAB_0015397c:
    fVar20 = 0.0;
  }
  else {
    lVar15 = (long)iVar17;
    pfVar11 = afStack_a4 + lVar15 + 1;
    fVar20 = afStack_a4[lVar15 + 1];
    do {
      fVar21 = pfVar11[-1] + fVar20;
      *pfVar11 = (pfVar11[-1] - fVar21) + fVar20;
      pfVar11 = pfVar11 + -1;
      *pfVar11 = fVar21;
      fVar20 = fVar21;
    } while (afStack_a4 + (lVar15 - (ulong)(iVar17 - 1)) != pfVar11);
    if (iVar17 < 2) goto LAB_0015397c;
    pfVar11 = afStack_a4 + lVar15 + 1;
    fVar20 = afStack_a4[lVar15 + 1];
    do {
      fVar21 = pfVar11[-1] + fVar20;
      *pfVar11 = (pfVar11[-1] - fVar21) + fVar20;
      pfVar11 = pfVar11 + -1;
      *pfVar11 = fVar21;
      fVar20 = fVar21;
    } while (afStack_a4 + (lVar15 - (ulong)(iVar17 - 2)) != pfVar11);
    fVar20 = 0.0;
    do {
      lVar14 = lVar15 + 1;
      lVar15 = lVar15 + -1;
      fVar20 = fVar20 + afStack_a4[lVar14];
    } while (1 < (int)lVar15);
  }
  if (iVar4 != 0) {
    afStack_a4[1] = -afStack_a4[1];
    afStack_a4[2] = -afStack_a4[2];
    fVar20 = -fVar20;
  }
  *param_2 = afStack_a4[1];
  param_2[1] = afStack_a4[2];
  param_2[2] = fVar20;
LAB_00153740:
  return uVar18 & 7;
}

