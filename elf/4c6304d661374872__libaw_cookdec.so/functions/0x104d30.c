// 功能：功能未能确认；可见对 cook_AdvanceBitstream 的调用。
// rea decompile_all
// name: cook_DecodeTransform
// address: 0x104d30
// body: available
// range: 0x104d30-0x105153 inclusive
// range: 0x105158-0x105183 inclusive
// range: 0x105188-0x1051fb inclusive
// range: 0x105200-0x10536b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int cook_DecodeTransform(long param_1,long param_2,int param_3,uint *param_4,int param_5)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  uint *puVar19;
  int iVar20;
  uint uVar21;
  long lVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  byte *pbVar27;
  uint uVar28;
  
  iVar13 = *(int *)(param_1 + 0x20);
  piVar3 = (int *)(param_1 + 0x4d88);
  if (0 < iVar13) {
    uVar28 = 0;
    piVar12 = piVar3;
    do {
      while ((int)uVar28 < *(int *)(param_1 + 0x14) * 2) {
        iVar20 = *piVar12;
        lVar22 = (long)(int)((uVar28 & 1) << 0xb) + (long)(((int)uVar28 >> 1) * 0x14);
        if (iVar20 < 7) goto LAB_00104e0c;
LAB_00104dd0:
        uVar28 = uVar28 + 1;
        piVar12 = piVar12 + 1;
        if (iVar13 <= (int)uVar28) goto LAB_00104fd8;
      }
      iVar20 = *piVar12;
      lVar22 = (long)(int)((uVar28 - *(int *)(param_1 + 0x14)) * 0x14);
      if (6 < iVar20) goto LAB_00104dd0;
LAB_00104e0c:
      puVar19 = (uint *)(param_2 + lVar22 * 4);
      uVar24 = *(uint *)(param_1 + 100);
      uVar17 = 0;
      lVar22 = (long)iVar20 * 0x18;
      uVar21 = -*(int *)(param_1 + 0x60) & 7;
      iVar26 = *(int *)(&DAT_0010a710 + (long)iVar20 * 4);
      pbVar27 = *(byte **)(param_1 + 0x58);
      iVar13 = *(int *)(cook_huffTabVectorInfo + lVar22 + 0x14);
      pbVar15 = pbVar27;
      if (uVar21 != 0) {
        pbVar15 = pbVar27 + 1;
        lVar1 = (long)(int)uVar24;
        uVar24 = uVar24 + 1;
        uVar17 = (ulong)((uint)(*pbVar27 ^ *(byte *)((long)&cook_pkkey + lVar1)) <<
                        (ulong)(0x20 - uVar21 & 0x1f));
      }
      iVar23 = 0;
      uVar24 = uVar24 & 3;
      iVar25 = param_3 - uVar21;
      if (0 < iVar26) {
        do {
          do {
            uVar8 = (uint)uVar17;
            if (iVar25 < 8) {
              iVar16 = uVar21 + iVar25;
              if (iVar16 < 1) goto LAB_00105284;
              if (0 < iVar25) {
                bVar5 = *pbVar15;
                pbVar15 = pbVar15 + 1;
                lVar1 = (long)(int)uVar24;
                uVar24 = uVar24 + 1;
                uVar8 = uVar8 | (uint)(bVar5 ^ *(byte *)((long)&cook_pkkey + lVar1)) <<
                                (ulong)(0x18 - uVar21 & 0x1f);
              }
              uVar21 = iVar16 + 0x15;
              iVar23 = 0x15;
              iVar25 = 0;
              uVar8 = uVar8 & -0x80000000 >> (iVar16 - 1U & 0x1f);
            }
            else {
              bVar5 = *pbVar15;
              iVar25 = iVar25 + -8;
              lVar1 = (long)(int)uVar24;
              uVar24 = uVar24 + 1;
              pbVar15 = pbVar15 + 1;
              uVar9 = 0x18 - uVar21;
              uVar21 = uVar21 + 8;
              uVar8 = uVar8 | (uint)(bVar5 ^ *(byte *)((long)&cook_pkkey + lVar1)) <<
                              (ulong)(uVar9 & 0x1f);
            }
            uVar24 = uVar24 & 3;
            uVar17 = (ulong)uVar8;
          } while ((int)uVar21 < 0x15);
          do {
            bVar5 = cook_huffTabVectorInfo[lVar22 + 4];
            uVar11 = (uint)bVar5;
            uVar10 = uVar17 >> 0xf;
            iVar16 = 0;
            uVar8 = (uint)bVar5 << 0x10;
            uVar9 = (uint)uVar10;
            pbVar27 = cook_huffTabVectorInfo + lVar22 + 5;
            pbVar14 = cook_huffTabVectorInfo + lVar22 + 5;
            if (uVar8 <= uVar9) {
              do {
                iVar16 = iVar16 + uVar11;
                pbVar14 = pbVar27 + 1;
                uVar11 = (uint)*pbVar27;
                iVar7 = (int)uVar10 - uVar8;
                uVar8 = uVar11 << 0x10;
                uVar9 = iVar7 * 2;
                uVar10 = (ulong)uVar9;
                pbVar27 = pbVar14;
              } while (uVar8 <= uVar9);
            }
            uVar11 = (int)pbVar14 - (int)(cook_huffTabVectorInfo + lVar22 + 4);
            uVar8 = (int)uVar17 << (ulong)(uVar11 & 0x1f);
            uVar17 = (ulong)uVar8;
            uVar6 = *(ushort *)
                     (&cook_huffTabVector + (ulong)(iVar16 + (uVar9 >> 0x10)) * 2 + (long)iVar13 * 2
                     );
            uVar21 = (uVar21 - uVar11) - (uint)(uVar6 >> 0xc);
            if ((int)uVar21 < iVar23) goto LAB_00105284;
            if (iVar20 < 3) {
              uVar9 = 0;
              if ((uVar6 & 0xf) != 0) {
                uVar17 = (ulong)(uVar8 << 1);
                uVar9 = uVar8 & 0x80000000 | uVar6 & 0xf;
              }
              uVar8 = uVar6 >> 4 & 0xf;
              *puVar19 = uVar9;
              if ((uVar6 >> 4 & 0xf) != 0) {
                uVar9 = (uint)uVar17;
                uVar17 = (ulong)(uVar9 << 1);
                uVar8 = uVar9 & 0x80000000 | uVar8;
              }
              puVar19[1] = uVar8;
              puVar19 = puVar19 + 2;
            }
            else if (iVar20 < 5) {
              uVar9 = 0;
              if ((uVar6 & 7) != 0) {
                uVar17 = (ulong)(uVar8 << 1);
                uVar9 = uVar8 & 0x80000000 | uVar6 & 7;
              }
              *puVar19 = uVar9;
              uVar8 = uVar6 >> 3 & 7;
              if ((uVar6 >> 3 & 7) != 0) {
                uVar9 = (uint)uVar17;
                uVar17 = (ulong)(uVar9 << 1);
                uVar8 = uVar9 & 0x80000000 | uVar8;
              }
              puVar19[1] = uVar8;
              uVar8 = uVar6 >> 6 & 7;
              if ((uVar6 >> 6 & 7) != 0) {
                uVar9 = (uint)uVar17;
                uVar17 = (ulong)(uVar9 << 1);
                uVar8 = uVar9 & 0x80000000 | uVar8;
              }
              uVar9 = uVar6 >> 9 & 7;
              puVar19[2] = uVar8;
              if ((uVar6 >> 9 & 7) != 0) {
                uVar8 = (uint)uVar17;
                uVar17 = (ulong)(uVar8 << 1);
                uVar9 = uVar8 & 0x80000000 | uVar9;
              }
              puVar19[3] = uVar9;
              puVar19 = puVar19 + 4;
            }
            else {
              uVar9 = 0;
              if ((uVar6 & 3) != 0) {
                uVar17 = (ulong)(uVar8 << 1);
                uVar9 = uVar8 & 0x80000000 | uVar6 & 3;
              }
              *puVar19 = uVar9;
              uVar8 = uVar6 >> 2 & 3;
              if ((uVar6 >> 2 & 3) != 0) {
                uVar9 = (uint)uVar17;
                uVar17 = (ulong)(uVar9 << 1);
                uVar8 = uVar9 & 0x80000000 | uVar8;
              }
              puVar19[1] = uVar8;
              uVar8 = uVar6 >> 4 & 3;
              if ((uVar6 >> 4 & 3) != 0) {
                uVar9 = (uint)uVar17;
                uVar17 = (ulong)(uVar9 << 1);
                uVar8 = uVar9 & 0x80000000 | uVar8;
              }
              puVar19[2] = uVar8;
              uVar8 = uVar6 >> 6 & 3;
              if ((uVar6 >> 6 & 3) != 0) {
                uVar9 = (uint)uVar17;
                uVar17 = (ulong)(uVar9 << 1);
                uVar8 = uVar9 & 0x80000000 | uVar8;
              }
              uVar9 = uVar6 >> 8 & 3;
              puVar19[3] = uVar8;
              if ((uVar6 >> 8 & 3) != 0) {
                uVar8 = (uint)uVar17;
                uVar17 = (ulong)(uVar8 << 1);
                uVar9 = uVar8 & 0x80000000 | uVar9;
              }
              puVar19[4] = uVar9;
              puVar19 = puVar19 + 5;
            }
            iVar26 = iVar26 + -1;
          } while ((0 < iVar26 && uVar21 != 0x14) && (iVar26 < 1 || 0x13 < (int)uVar21));
        } while (iVar26 != 0);
      }
      iVar13 = (param_3 - iVar25) - (uVar21 - iVar23);
      if (iVar13 < 0 || param_3 < iVar13) {
LAB_00105284:
        iVar13 = *(int *)(param_1 + 0x20);
        piVar12 = piVar3 + (int)uVar28;
        if ((int)uVar28 < iVar13) goto LAB_00105298;
        break;
      }
      param_3 = param_3 - iVar13;
      uVar28 = uVar28 + 1;
      piVar12 = piVar12 + 1;
      cook_AdvanceBitstream((undefined8 *)(param_1 + 0x58));
      iVar13 = *(int *)(param_1 + 0x20);
    } while ((int)uVar28 < iVar13);
  }
LAB_00104fd8:
  iVar20 = *(int *)(param_1 + (long)param_5 * 4 + 0x3c);
joined_r0x001052c0:
  if (iVar20 >> 1 < 0x11) {
    iVar26 = 0;
    iVar20 = 0xc;
  }
  else {
    iVar20 = 0x1c - (iVar20 >> 1);
    if (iVar20 < 0) {
      iVar20 = 0;
    }
    iVar26 = 0xc - iVar20;
  }
  if (iVar13 < 1) {
    *(int *)(param_1 + (long)param_5 * 8 + 0x48) = iVar26;
  }
  else {
    uVar28 = *param_4;
    lVar22 = 0;
    uVar24 = 0;
    do {
      uVar21 = (uint)lVar22;
      if ((int)uVar21 < *(int *)(param_1 + 0x14) * 2) {
        lVar1 = (long)(int)((uVar21 & 1) << 0xb) + (long)(((int)uVar21 >> 1) * 0x14);
      }
      else {
        lVar1 = (long)(int)((uVar21 - *(int *)(param_1 + 0x14)) * 0x14);
      }
      lVar18 = param_2 + lVar1 * 4;
      uVar9 = *(uint *)(param_1 + 0x4bf0 + lVar22 * 4);
      iVar13 = piVar3[lVar22];
      lVar1 = lVar18 + 0x54;
      uVar8 = (0x1c - iVar20) - ((int)uVar9 >> 1);
      if (0x1f < (int)uVar8) {
        uVar8 = 0x1f;
      }
      iVar25 = *(int *)(&DAT_0010a730 + (long)iVar13 * 4);
      if ((int)uVar8 < 0) {
        uVar8 = 0;
      }
      lVar18 = lVar18 + 4;
      do {
        while( true ) {
          uVar4 = *(uint *)(lVar18 + -4);
          uVar11 = (int)uVar28 >> 0x1f;
          if (iVar13 == 7 || uVar4 == 0) break;
          lVar2 = lVar18 + 4;
          uVar11 = *(int *)((long)(&UNK_0010a750 + (long)iVar25 * 4 + ((ulong)uVar9 & 1) * 0xb8) +
                           ((ulong)uVar4 & 0x7fffffff) * 4) >> (uVar8 & 0x1f);
          uVar24 = uVar24 | uVar11;
          *(uint *)(lVar18 + -4) = ((int)uVar4 >> 0x1f ^ uVar11) - ((int)uVar4 >> 0x1f);
          lVar18 = lVar2;
          if (lVar2 == lVar1) goto LAB_00105120;
        }
        lVar2 = lVar18 + 4;
        uVar28 = uVar11 & 0xaf ^ uVar28 << 1;
        uVar4 = *(int *)(&UNK_0010a750 + (long)iVar25 * 4 + ((ulong)uVar9 & 1) * 0xb8) >>
                (uVar8 & 0x1f);
        uVar24 = uVar24 | uVar4;
        *(uint *)(lVar18 + -4) = (uVar11 ^ uVar4) - uVar11;
        lVar18 = lVar2;
      } while (lVar2 != lVar1);
LAB_00105120:
      *param_4 = uVar28;
      lVar22 = lVar22 + 1;
    } while ((int)(uVar21 + 1) < *(int *)(param_1 + 0x20));
    *(int *)(param_1 + (long)param_5 * 8 + 0x48) = iVar26;
    if (uVar24 != 0) {
      iVar20 = 0;
      iVar13 = 0;
      for (; iVar26 = iVar20, -1 < (int)uVar24; uVar24 = uVar24 << 1) {
        iVar20 = iVar26 + 1;
        iVar13 = iVar26;
      }
      return iVar13;
    }
  }
  return 0x1f;
LAB_00105298:
  do {
    *piVar12 = 7;
    uVar28 = uVar28 + 1;
    iVar13 = *(int *)(param_1 + 0x20);
    piVar12 = piVar12 + 1;
  } while ((int)uVar28 < iVar13);
  iVar20 = *(int *)(param_1 + (long)param_5 * 4 + 0x3c);
  goto joined_r0x001052c0;
}

