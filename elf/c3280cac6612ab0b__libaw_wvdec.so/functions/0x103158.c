// 功能：功能未能确认；可见对 get_words、float_values 的调用。
// rea decompile_all
// name: unpack_samples
// address: 0x103158
// body: available
// range: 0x103158-0x1032a3 inclusive
// range: 0x1032a8-0x103623 inclusive
// range: 0x103628-0x1036bb inclusive
// range: 0x1036c0-0x10388b inclusive
// range: 0x103890-0x10397b inclusive
// range: 0x103980-0x103a7b inclusive
// range: 0x103a80-0x103b73 inclusive
// range: 0x103b78-0x103cc3 inclusive
// range: 0x103cc8-0x103fbb inclusive
// range: 0x103fc0-0x104003 inclusive
// range: 0x104008-0x1040c3 inclusive
// range: 0x1040c8-0x1040db inclusive
// range: 0x1040e0-0x1041ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong unpack_samples(long param_1,uint *param_2,uint param_3)

{
  short *psVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  short sVar8;
  short sVar9;
  ulong uVar10;
  bool bVar11;
  long lVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint *puVar26;
  uint *puVar27;
  ulong uVar28;
  uint *puVar29;
  uint *extraout_x15;
  short *psVar30;
  short *extraout_x18;
  short *extraout_x18_00;
  long lVar31;
  int iVar32;
  ulong uVar33;
  uint local_40;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar4 = *(uint *)(param_1 + 0x38);
  uVar19 = *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x34);
  uVar3 = uVar19 - *(int *)(param_1 + 0xcc);
  if (*(int *)(param_1 + 0xcc) + param_3 <= uVar19) {
    uVar3 = param_3;
  }
  uVar33 = (ulong)uVar3;
  if (*(int *)(param_1 + 200) != 0) {
    iVar14 = 8;
    if ((uVar4 & 4) != 0) {
      iVar14 = 4;
    }
    memset(param_2,0,(ulong)(uVar3 * iVar14));
    *(uint *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + uVar3;
    return uVar33;
  }
  iVar14 = (int)(1L << ((ulong)(uVar4 >> 0x12) & 0x1f)) + 2;
  iVar32 = *(int *)(param_1 + 0xd0);
  iVar23 = iVar14 * 2;
  if ((uVar4 & 8) == 0) {
    iVar23 = iVar14;
  }
  if ((uVar4 & 0x40000004) != 0) {
    local_40 = get_words(param_2,uVar33,uVar4,param_1 + 0x78,param_1 + 0x40);
    iVar14 = *(int *)(param_1 + 0xc4);
    if (iVar14 != 0) {
      puVar16 = (uint *)(param_1 + 0xe4);
      puVar13 = param_2 + (int)uVar3;
      do {
        sVar8 = (short)puVar16[-2];
        sVar9 = *(short *)((long)puVar16 + -6);
        iVar21 = (int)(short)puVar16[-1];
        if (sVar8 == 0x11) {
          if (param_2 < puVar13) {
            puVar29 = param_2;
            do {
              uVar19 = puVar16[1];
              puVar16[1] = *puVar16;
              uVar19 = *puVar16 * 2 - uVar19;
              if (uVar19 == (int)(short)(ushort)uVar19) {
                iVar17 = (int)(uVar19 * iVar21 + 0x200) >> 10;
              }
              else {
                iVar17 = (int)(((long)((ulong)(ushort)uVar19 * (long)iVar21) >> 9) +
                               (long)iVar21 * (long)((int)(uVar19 & 0xffff0000) >> 9) + 1U >> 1);
              }
              uVar22 = *puVar29;
              *puVar16 = iVar17 + uVar22;
              if ((uVar19 != 0) && (*puVar29 != 0)) {
                iVar21 = iVar21 + ((int)(uVar19 ^ *puVar29) >> 0x1e | 1U) * (int)sVar9;
              }
              puVar20 = puVar29 + 1;
              *puVar29 = iVar17 + uVar22;
              puVar29 = puVar20;
            } while (puVar20 < puVar13);
          }
        }
        else {
          puVar29 = param_2;
          if (sVar8 == 0x12) {
            for (; puVar29 < puVar13; puVar29 = puVar29 + 1) {
              uVar19 = puVar16[1];
              puVar16[1] = *puVar16;
              uVar19 = (int)(*puVar16 * 3 - uVar19) >> 1;
              if (uVar19 == (int)(short)(ushort)uVar19) {
                iVar17 = (int)(uVar19 * iVar21 + 0x200) >> 10;
              }
              else {
                iVar17 = (int)(((long)((ulong)(ushort)uVar19 * (long)iVar21) >> 9) +
                               (long)iVar21 * (long)((int)(uVar19 & 0xffff0000) >> 9) + 1U >> 1);
              }
              uVar22 = *puVar29;
              *puVar16 = iVar17 + uVar22;
              if ((uVar19 != 0) && (*puVar29 != 0)) {
                iVar21 = iVar21 + ((int)(uVar19 ^ *puVar29) >> 0x1e | 1U) * (int)sVar9;
              }
              *puVar29 = iVar17 + uVar22;
            }
          }
          else {
            uVar19 = (uint)sVar8;
            if (param_2 < puVar13) {
              uVar28 = 0;
              do {
                uVar22 = puVar16[(int)uVar28];
                if (uVar22 == (int)(short)(ushort)uVar22) {
                  iVar17 = (int)(uVar22 * iVar21 + 0x200) >> 10;
                }
                else {
                  iVar17 = (int)(((long)((ulong)(ushort)uVar22 * (long)iVar21) >> 9) +
                                 (long)iVar21 * (long)((int)(uVar22 & 0xffff0000) >> 9) + 1U >> 1);
                }
                uVar24 = *puVar29;
                puVar16[(int)(uVar19 & 7)] = iVar17 + uVar24;
                if ((uVar22 != 0) && (*puVar29 != 0)) {
                  iVar21 = iVar21 + ((int)(uVar22 ^ *puVar29) >> 0x1e | 1U) * (int)sVar9;
                }
                puVar20 = puVar29 + 1;
                *puVar29 = iVar17 + uVar24;
                uVar19 = (uVar19 & 7) + 1;
                uVar22 = (int)uVar28 + 1U & 7;
                uVar28 = (ulong)uVar22;
                puVar29 = puVar20;
              } while (puVar20 < puVar13);
              if (uVar22 != 0) {
                local_20 = *(undefined8 *)puVar16;
                uStack_18 = *(undefined8 *)(puVar16 + 2);
                local_10 = *(undefined8 *)(puVar16 + 4);
                uStack_8 = *(undefined8 *)(puVar16 + 6);
                puVar29 = puVar16;
                do {
                  uVar10 = uVar28 & 7;
                  uVar19 = (int)uVar28 + 1;
                  uVar28 = (ulong)uVar19;
                  *puVar29 = *(uint *)((long)&local_20 + uVar10 * 4);
                  puVar29 = puVar29 + 1;
                } while (uVar19 != uVar22 + 8);
              }
            }
          }
        }
        *(short *)(puVar16 + -1) = (short)iVar21;
        puVar16 = puVar16 + 0x12;
      } while ((uint *)(param_1 + (ulong)(iVar14 - 1) * 0x48 + 300) != puVar16);
    }
    if (param_2 < param_2 + uVar33) {
      uVar19 = *param_2;
      lVar12 = (long)(int)uVar19;
      lVar2 = -lVar12;
      if (-1 < lVar12) {
        lVar2 = lVar12;
      }
      if (iVar23 < lVar2) goto LAB_00104164;
      puVar13 = param_2;
      do {
        puVar13 = puVar13 + 1;
        iVar32 = uVar19 + iVar32 * 3;
        if (param_2 + uVar33 <= puVar13) goto LAB_00103564;
        uVar19 = *puVar13;
        lVar12 = (long)(int)uVar19;
        lVar2 = -lVar12;
        if (-1 < lVar12) {
          lVar2 = lVar12;
        }
      } while (lVar2 <= iVar23);
      local_40 = (uint)((ulong)((long)puVar13 - (long)param_2) >> 2);
    }
    goto LAB_00103564;
  }
  puVar13 = param_2 + (uVar33 & 0x7fffffff) * 2;
  local_40 = get_words(param_2,uVar33,uVar4,param_1 + 0x78,param_1 + 0x40);
  psVar30 = (short *)(param_1 + 0xdc);
  iVar14 = *(int *)(param_1 + 0xc4);
  if (uVar3 < 0x10) {
    if (iVar14 != 0) {
      psVar1 = psVar30 + ((ulong)(iVar14 - 1) + 1) * 0x24;
      do {
        FUN_00102228(psVar30,param_2,uVar33);
        psVar30 = extraout_x18_00;
      } while (extraout_x18_00 != psVar1);
    }
LAB_001038c0:
    if ((uVar4 >> 4 & 1) == 0) goto LAB_00103c80;
LAB_001038c4:
    if (param_2 < puVar13) {
      lVar31 = (long)iVar23;
      uVar22 = param_2[1] - ((int)*param_2 >> 1);
      uVar19 = uVar22 + *param_2;
      *param_2 = uVar19;
      param_2[1] = uVar22;
      lVar12 = (long)(int)uVar19;
      lVar2 = -lVar12;
      if (-1 < lVar12) {
        lVar2 = lVar12;
      }
      if (lVar2 <= lVar31) {
        lVar12 = (long)(int)uVar22;
        lVar2 = -lVar12;
        if (-1 < lVar12) {
          lVar2 = lVar12;
        }
        if (lVar2 <= lVar31) {
          puVar16 = param_2;
          do {
            puVar29 = puVar16 + 2;
            iVar32 = uVar22 + (iVar32 * 3 + uVar19) * 3;
            if (puVar13 <= puVar29) goto LAB_00103564;
            uVar22 = puVar16[3] - ((int)*puVar29 >> 1);
            uVar19 = *puVar29 + uVar22;
            *puVar29 = uVar19;
            puVar16[3] = uVar22;
            lVar12 = (long)(int)uVar19;
            lVar2 = -lVar12;
            if (-1 < lVar12) {
              lVar2 = lVar12;
            }
            if (lVar31 < lVar2) break;
            lVar12 = (long)(int)uVar22;
            lVar2 = -lVar12;
            if (-1 < lVar12) {
              lVar2 = lVar12;
            }
            puVar16 = puVar29;
          } while (lVar2 <= lVar31);
          local_40 = (uint)((ulong)(((long)puVar29 - (long)param_2 >> 2) -
                                   ((long)puVar29 - (long)param_2 >> 0x3f)) >> 1);
          goto LAB_00103564;
        }
      }
      goto LAB_00104164;
    }
  }
  else {
    if (iVar14 == 0) goto LAB_001038c0;
    puVar16 = param_2 + 0x10;
    psVar1 = psVar30 + ((ulong)(iVar14 - 1) + 1) * 0x24;
    puVar29 = (uint *)((long)puVar16 +
                      ((long)puVar16 + ((long)(int)((uVar3 - 8) * 2) * 4 - (long)param_2) + -0x41 &
                      0xfffffffffffffff8U) + 8);
    do {
      FUN_00102228(psVar30,param_2,8);
      sVar8 = *extraout_x18;
      iVar14 = (int)extraout_x18[2];
      iVar21 = (int)extraout_x18[3];
      iVar17 = (int)extraout_x18[1];
      puVar20 = puVar16;
      switch((int)sVar8) {
      default:
        puVar26 = puVar16 + -(long)((int)sVar8 << 1);
        if (puVar16 < extraout_x15) {
          do {
            uVar19 = *puVar26;
            if (uVar19 == (int)(short)(ushort)uVar19) {
              iVar18 = (int)(uVar19 * iVar14 + 0x200) >> 10;
            }
            else {
              iVar18 = (int)(((long)((ulong)(ushort)uVar19 * (long)iVar14) >> 9) +
                             (long)iVar14 * (long)((int)(uVar19 & 0xffff0000) >> 9) + 1U >> 1);
            }
            uVar19 = *puVar20;
            *puVar20 = uVar19 + iVar18;
            if (uVar19 != 0 && *puVar26 != 0) {
              iVar14 = iVar14 + ((int)(uVar19 ^ *puVar26) >> 0x1e | 1U) * iVar17;
            }
            uVar19 = puVar26[1];
            if (uVar19 == (int)(short)(ushort)uVar19) {
              iVar18 = (int)(uVar19 * iVar21 + 0x200) >> 10;
            }
            else {
              iVar18 = (int)(((long)((ulong)(ushort)uVar19 * (long)iVar21) >> 9) +
                             (long)iVar21 * (long)((int)(uVar19 & 0xffff0000) >> 9) + 1U >> 1);
            }
            uVar22 = puVar20[1];
            uVar19 = uVar22 + iVar18;
            puVar20[1] = uVar19;
            if (uVar22 != 0 && puVar26[1] != 0) {
              iVar21 = iVar21 + ((int)(uVar22 ^ puVar26[1]) >> 0x1e | 1U) * iVar17;
            }
            puVar20 = puVar20 + 2;
            puVar26 = puVar26 + 2;
          } while (puVar20 < extraout_x15);
          puVar20 = puVar29;
        }
        else {
          uVar19 = param_2[0xf];
        }
        uVar22 = (uint)sVar8;
        puVar26 = puVar20;
        while( true ) {
          uVar22 = uVar22 - 1;
          *(uint *)(extraout_x18 + ((ulong)uVar22 & 7) * 2 + 0x14) = uVar19;
          puVar27 = puVar26 + -2;
          *(uint *)(extraout_x18 + ((ulong)uVar22 & 7) * 2 + 4) = *puVar27;
          if (puVar27 == puVar20 + -0x10) break;
          uVar19 = puVar26[-3];
          puVar26 = puVar27;
        }
        break;
      case 0x11:
        if (puVar16 < extraout_x15) {
          do {
            uVar19 = puVar20[-2] * 2 - puVar20[-4];
            if (uVar19 == (int)(short)(ushort)uVar19) {
              iVar18 = (int)(uVar19 * iVar14 + 0x200) >> 10;
            }
            else {
              iVar18 = (int)(((long)((ulong)(ushort)uVar19 * (long)iVar14) >> 9) +
                             (long)iVar14 * (long)((int)(uVar19 & 0xffff0000) >> 9) + 1U >> 1);
            }
            uVar22 = *puVar20;
            *puVar20 = uVar22 + iVar18;
            if (uVar19 != 0 && uVar22 != 0) {
              iVar14 = iVar14 + ((int)(uVar19 ^ uVar22) >> 0x1e | 1U) * iVar17;
            }
            uVar19 = puVar20[-1] * 2 - puVar20[-3];
            if (uVar19 == (int)(short)(ushort)uVar19) {
              iVar18 = (int)(uVar19 * iVar21 + 0x200) >> 10;
            }
            else {
              iVar18 = (int)(((long)((ulong)(ushort)uVar19 * (long)iVar21) >> 9) +
                             (long)iVar21 * (long)((int)(uVar19 & 0xffff0000) >> 9) + 1U >> 1);
            }
            uVar22 = puVar20[1];
            puVar20[1] = uVar22 + iVar18;
            if (uVar19 != 0 && uVar22 != 0) {
              iVar21 = iVar21 + ((int)(uVar19 ^ uVar22) >> 0x1e | 1U) * iVar17;
            }
            puVar20 = puVar20 + 2;
          } while (puVar20 < extraout_x15);
          *(uint *)(extraout_x18 + 0x14) = uVar22 + iVar18;
          puVar20 = puVar29;
        }
        else {
          *(uint *)(extraout_x18 + 0x14) = param_2[0xf];
        }
        goto LAB_00103fa0;
      case 0x12:
        if (puVar16 < extraout_x15) {
          do {
            uVar19 = (int)(puVar20[-2] * 3 - puVar20[-4]) >> 1;
            if (uVar19 == (int)(short)(ushort)uVar19) {
              iVar18 = (int)(uVar19 * iVar14 + 0x200) >> 10;
            }
            else {
              iVar18 = (int)(((long)((ulong)(ushort)uVar19 * (long)iVar14) >> 9) +
                             (long)iVar14 * (long)((int)(uVar19 & 0xffff0000) >> 9) + 1U >> 1);
            }
            uVar22 = *puVar20;
            *puVar20 = uVar22 + iVar18;
            if (uVar19 != 0 && uVar22 != 0) {
              iVar14 = iVar14 + ((int)(uVar19 ^ uVar22) >> 0x1e | 1U) * iVar17;
            }
            uVar19 = (int)(puVar20[-1] * 3 - puVar20[-3]) >> 1;
            if (uVar19 == (int)(short)(ushort)uVar19) {
              iVar18 = (int)(uVar19 * iVar21 + 0x200) >> 10;
            }
            else {
              iVar18 = (int)(((long)((ulong)(ushort)uVar19 * (long)iVar21) >> 9) +
                             (long)iVar21 * (long)((int)(uVar19 & 0xffff0000) >> 9) + 1U >> 1);
            }
            uVar24 = puVar20[1];
            uVar22 = uVar24 + iVar18;
            puVar20[1] = uVar22;
            if (uVar19 != 0 && uVar24 != 0) {
              iVar21 = iVar21 + ((int)(uVar19 ^ uVar24) >> 0x1e | 1U) * iVar17;
            }
            puVar20 = puVar20 + 2;
          } while (puVar20 < extraout_x15);
          puVar20 = puVar29;
        }
        else {
          uVar22 = param_2[0xf];
        }
        *(uint *)(extraout_x18 + 0x14) = uVar22;
LAB_00103fa0:
        *(uint *)(extraout_x18 + 4) = puVar20[-2];
        *(uint *)(extraout_x18 + 0x16) = puVar20[-3];
        *(uint *)(extraout_x18 + 6) = puVar20[-4];
        break;
      case -3:
        if (puVar16 < extraout_x15) {
          do {
            uVar19 = puVar20[-1];
            if (uVar19 == (int)(short)(ushort)uVar19) {
              iVar18 = (int)(uVar19 * iVar14 + 0x200) >> 10;
            }
            else {
              iVar18 = (int)(((long)((ulong)(ushort)uVar19 * (long)iVar14) >> 9) +
                             (long)iVar14 * (long)((int)(uVar19 & 0xffff0000) >> 9) + 1U >> 1);
            }
            uVar22 = *puVar20;
            *puVar20 = uVar22 + iVar18;
            if (uVar22 != 0 && uVar19 != 0) {
              if ((int)(uVar19 ^ uVar22) < 0) {
                iVar14 = iVar14 - iVar17;
                bVar11 = iVar14 < -0x400;
              }
              else {
                iVar14 = iVar14 + iVar17;
                bVar11 = 0x400 < iVar14;
              }
              if ((bVar11) && (bVar11 = iVar14 < 0, iVar14 = 0x400, bVar11)) {
                iVar14 = -0x400;
              }
            }
            uVar22 = puVar20[-2];
            if (uVar22 == (int)(short)(ushort)uVar22) {
              iVar18 = (int)(uVar22 * iVar21 + 0x200) >> 10;
            }
            else {
              iVar18 = (int)(((long)((ulong)(ushort)uVar22 * (long)iVar21) >> 9) +
                             (long)iVar21 * (long)((int)(uVar22 & 0xffff0000) >> 9) + 1U >> 1);
            }
            uVar24 = puVar20[1];
            uVar19 = uVar24 + iVar18;
            puVar20[1] = uVar19;
            if (uVar24 != 0 && uVar22 != 0) {
              if ((int)(uVar22 ^ uVar24) < 0) {
                iVar21 = iVar21 - iVar17;
                bVar11 = iVar21 < -0x400;
              }
              else {
                iVar21 = iVar21 + iVar17;
                bVar11 = 0x400 < iVar21;
              }
              if ((bVar11) && (bVar11 = iVar21 < 0, iVar21 = 0x400, bVar11)) {
                iVar21 = -0x400;
              }
            }
            puVar20 = puVar20 + 2;
          } while (puVar20 < extraout_x15);
          puVar20 = puVar29;
        }
        else {
          uVar19 = param_2[0xf];
        }
        *(uint *)(extraout_x18 + 4) = uVar19;
        *(uint *)(extraout_x18 + 0x14) = puVar20[-2];
        break;
      case -2:
        if (puVar16 < extraout_x15) {
          do {
            uVar19 = puVar20[-2];
            if (uVar19 == (int)(short)(ushort)uVar19) {
              iVar18 = (int)(uVar19 * iVar21 + 0x200) >> 10;
            }
            else {
              iVar18 = (int)(((long)((ulong)(ushort)uVar19 * (long)iVar21) >> 9) +
                             (long)iVar21 * (long)((int)(uVar19 & 0xffff0000) >> 9) + 1U >> 1);
            }
            uVar24 = puVar20[1];
            uVar22 = uVar24 + iVar18;
            puVar20[1] = uVar22;
            if (uVar24 != 0 && uVar19 != 0) {
              if ((int)(uVar19 ^ uVar24) < 0) {
                iVar21 = iVar21 - iVar17;
                bVar11 = iVar21 < -0x400;
              }
              else {
                iVar21 = iVar21 + iVar17;
                bVar11 = 0x400 < iVar21;
              }
              if ((bVar11) && (bVar11 = iVar21 < 0, iVar21 = 0x400, bVar11)) {
                iVar21 = -0x400;
              }
            }
            if (uVar22 == (int)(short)(ushort)uVar22) {
              iVar18 = (int)(uVar22 * iVar14 + 0x200) >> 10;
            }
            else {
              iVar18 = (int)(((long)((ulong)(ushort)uVar22 * (long)iVar14) >> 9) +
                             (long)iVar14 * (long)((int)(uVar22 & 0xffff0000) >> 9) + 1U >> 1);
            }
            uVar19 = *puVar20;
            *puVar20 = uVar19 + iVar18;
            if (uVar22 != 0 && uVar19 != 0) {
              if ((int)(uVar22 ^ uVar19) < 0) {
                iVar14 = iVar14 - iVar17;
                bVar11 = iVar14 < -0x400;
              }
              else {
                iVar14 = iVar14 + iVar17;
                bVar11 = 0x400 < iVar14;
              }
              if ((bVar11) && (bVar11 = iVar14 < 0, iVar14 = 0x400, bVar11)) {
                iVar14 = -0x400;
              }
            }
            puVar20 = puVar20 + 2;
          } while (puVar20 < extraout_x15);
          *(uint *)(extraout_x18 + 0x14) = uVar19 + iVar18;
        }
        else {
          *(uint *)(extraout_x18 + 0x14) = param_2[0xe];
        }
        break;
      case -1:
        if (puVar16 < extraout_x15) {
          do {
            uVar19 = puVar20[-1];
            if (uVar19 == (int)(short)(ushort)uVar19) {
              iVar18 = (int)(uVar19 * iVar14 + 0x200) >> 10;
            }
            else {
              iVar18 = (int)(((long)((ulong)(ushort)uVar19 * (long)iVar14) >> 9) +
                             (long)iVar14 * (long)((int)(uVar19 & 0xffff0000) >> 9) + 1U >> 1);
            }
            uVar24 = *puVar20;
            uVar22 = uVar24 + iVar18;
            *puVar20 = uVar22;
            if (uVar19 != 0 && uVar24 != 0) {
              if ((int)(uVar19 ^ uVar24) < 0) {
                iVar14 = iVar14 - iVar17;
                bVar11 = iVar14 < -0x400;
              }
              else {
                iVar14 = iVar14 + iVar17;
                bVar11 = 0x400 < iVar14;
              }
              if ((bVar11) && (bVar11 = iVar14 < 0, iVar14 = 0x400, bVar11)) {
                iVar14 = -0x400;
              }
            }
            if (uVar22 == (int)(short)(ushort)uVar22) {
              iVar18 = (int)(uVar22 * iVar21 + 0x200) >> 10;
            }
            else {
              iVar18 = (int)(((long)((ulong)(ushort)uVar22 * (long)iVar21) >> 9) +
                             (long)iVar21 * (long)((int)(uVar22 & 0xffff0000) >> 9) + 1U >> 1);
            }
            uVar24 = puVar20[1];
            uVar19 = uVar24 + iVar18;
            puVar20[1] = uVar19;
            if (uVar22 != 0 && uVar24 != 0) {
              if ((int)(uVar22 ^ uVar24) < 0) {
                iVar21 = iVar21 - iVar17;
                bVar11 = iVar21 < -0x400;
              }
              else {
                iVar21 = iVar21 + iVar17;
                bVar11 = 0x400 < iVar21;
              }
              if ((bVar11) && (bVar11 = iVar21 < 0, iVar21 = 0x400, bVar11)) {
                iVar21 = -0x400;
              }
            }
            puVar20 = puVar20 + 2;
          } while (puVar20 < extraout_x15);
        }
        else {
          uVar19 = param_2[0xf];
        }
        *(uint *)(extraout_x18 + 4) = uVar19;
      }
      extraout_x18[3] = (short)iVar21;
      psVar30 = extraout_x18 + 0x24;
      extraout_x18[2] = (short)iVar14;
    } while (psVar30 != psVar1);
    if ((uVar4 >> 4 & 1) != 0) goto LAB_001038c4;
LAB_00103c80:
    if (param_2 < puVar13) {
      uVar19 = *param_2;
      lVar31 = (long)iVar23;
      lVar12 = (long)(int)uVar19;
      lVar2 = -lVar12;
      if (-1 < lVar12) {
        lVar2 = lVar12;
      }
      if (lVar2 <= lVar31) {
        uVar22 = param_2[1];
        lVar12 = (long)(int)uVar22;
        lVar2 = -lVar12;
        if (-1 < lVar12) {
          lVar2 = lVar12;
        }
        if (lVar2 <= lVar31) {
          puVar16 = param_2;
          do {
            puVar29 = puVar16 + 2;
            iVar32 = uVar22 + (iVar32 * 3 + uVar19) * 3;
            if (puVar13 <= puVar29) goto LAB_00103564;
            uVar19 = *puVar29;
            lVar12 = (long)(int)uVar19;
            lVar2 = -lVar12;
            if (-1 < lVar12) {
              lVar2 = lVar12;
            }
            if (lVar31 < lVar2) break;
            uVar22 = puVar16[3];
            lVar12 = (long)(int)uVar22;
            lVar2 = -lVar12;
            if (-1 < lVar12) {
              lVar2 = lVar12;
            }
            puVar16 = puVar29;
          } while (lVar2 <= lVar31);
          local_40 = (uint)((ulong)(((long)puVar29 - (long)param_2 >> 2) -
                                   ((long)puVar29 - (long)param_2 >> 0x3f)) >> 1);
          goto LAB_00103564;
        }
      }
LAB_00104164:
      local_40 = 0;
    }
  }
LAB_00103564:
  if (uVar3 != local_40) {
    iVar14 = 8;
    if ((uVar4 & 4) != 0) {
      iVar14 = 4;
    }
    memset(param_2,0,(ulong)(uVar3 * iVar14));
    *(undefined4 *)(param_1 + 200) = 1;
  }
  uVar19 = *(uint *)(param_1 + 0x38);
  if ((uVar19 >> 7 & 1) != 0) {
    uVar22 = uVar3 << 1;
    if ((uVar19 & 4) != 0) {
      uVar22 = uVar3;
    }
    float_values(param_1 + 0x20,param_2,uVar22);
    goto LAB_001035bc;
  }
  uVar22 = uVar19 >> 0xd & 0x1f;
  if ((uVar19 >> 8 & 1) == 0) {
LAB_00103824:
    if ((uVar19 & 8) != 0) {
      uVar24 = uVar19 & 3;
      if (uVar24 == 1) {
        iVar14 = -0x8000 >> (uVar22 & 0x1f);
        iVar23 = 0x7fff >> (uVar22 & 0x1f);
        uVar24 = iVar14 << (ulong)(uVar22 & 0x1f);
        uVar25 = iVar23 << (ulong)(uVar22 & 0x1f);
      }
      else if (uVar24 == 0) {
        iVar14 = -0x80 >> (uVar22 & 0x1f);
        iVar23 = 0x7f >> (uVar22 & 0x1f);
        uVar24 = iVar14 << (ulong)(uVar22 & 0x1f);
        uVar25 = iVar23 << (ulong)(uVar22 & 0x1f);
      }
      else if (uVar24 == 2) {
        iVar14 = -0x800000 >> (uVar22 & 0x1f);
        iVar23 = 0x7fffff >> (uVar22 & 0x1f);
        uVar24 = iVar14 << (ulong)(uVar22 & 0x1f);
        uVar25 = iVar23 << (ulong)(uVar22 & 0x1f);
      }
      else {
        iVar14 = -0x80000000 >> (uVar22 & 0x1f);
        iVar23 = 0x7fffffff >> (uVar22 & 0x1f);
        uVar24 = iVar14 << (ulong)(uVar22 & 0x1f);
        uVar25 = iVar23 << (ulong)(uVar22 & 0x1f);
      }
      uVar15 = uVar3 << 1;
      if ((uVar19 & 4) != 0) {
        uVar15 = uVar3;
      }
      puVar13 = param_2 + 1;
      while (uVar15 = uVar15 - 1, uVar15 != 0xffffffff) {
        uVar19 = puVar13[-1];
        if ((int)uVar19 < iVar14) {
          puVar13[-1] = uVar24;
          puVar13 = puVar13 + 1;
        }
        else if (iVar23 < (int)uVar19) {
          puVar13[-1] = uVar25;
          puVar13 = puVar13 + 1;
        }
        else {
          puVar13[-1] = uVar19 << (ulong)(uVar22 & 0x1f);
          puVar13 = puVar13 + 1;
        }
      }
      goto LAB_001035bc;
    }
  }
  else {
    uVar24 = uVar3 << 1;
    if ((uVar19 & 4) != 0) {
      uVar24 = uVar3;
    }
    bVar5 = *(byte *)(param_1 + 0xd5);
    bVar6 = *(byte *)(param_1 + 0xd6);
    bVar7 = *(byte *)(param_1 + 0xd7);
    if ((uVar19 & 8) != 0 || *(byte *)(param_1 + 0xd4) != 0) {
LAB_00103814:
      uVar22 = (uint)*(byte *)(param_1 + 0xd4) + (uint)bVar5 + (uint)bVar6 + (uint)bVar7 + uVar22;
      goto LAB_00103824;
    }
    if ((uint)bVar5 + (uint)bVar6 + (uint)bVar7 == 0) goto LAB_00103814;
    iVar14 = uVar24 - 1;
    if (uVar24 != 0) {
      puVar13 = param_2;
      do {
        if (bVar5 == 0) {
          if (bVar6 == 0) {
            if (bVar7 != 0) {
              uVar24 = *puVar13 & 1;
              *puVar13 = (*puVar13 + uVar24 << (ulong)(bVar7 & 0x1f)) - uVar24;
            }
          }
          else {
            *puVar13 = (*puVar13 + 1 << (ulong)(bVar6 & 0x1f)) - 1;
          }
        }
        else {
          *puVar13 = *puVar13 << (ulong)(bVar5 & 0x1f);
        }
        iVar14 = iVar14 + -1;
        puVar13 = puVar13 + 1;
      } while (iVar14 != -1);
    }
  }
  if (uVar22 != 0) {
    uVar24 = uVar3 << 1;
    if ((uVar19 & 4) != 0) {
      uVar24 = uVar3;
    }
    iVar14 = uVar24 - 1;
    puVar13 = param_2;
    if (uVar24 != 0) {
      do {
        iVar14 = iVar14 + -1;
        *puVar13 = *puVar13 << (ulong)(uVar22 & 0x1f);
        puVar13 = puVar13 + 1;
      } while (iVar14 != -1);
    }
  }
LAB_001035bc:
  if ((uVar4 >> 0x1e & 1) != 0) {
    puVar13 = param_2 + uVar33;
    param_2 = param_2 + (uVar33 & 0x7fffffff) * 2;
    if (uVar3 != 0) {
      puVar16 = puVar13 + (-1 - (ulong)(uVar3 - 1));
      do {
        puVar13 = puVar13 + -1;
        param_2[-1] = *puVar13;
        param_2 = param_2 + -2;
        *param_2 = *puVar13;
      } while (puVar13 != puVar16);
    }
  }
  *(uint *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + uVar3;
  *(int *)(param_1 + 0xd0) = iVar32;
  return uVar33;
}

