// 功能：功能未能确认；检查条件 param_1[0x11] == 4。
// rea decompile_all
// name: FUN_0059b7f4
// address: 0x59b7f4
// body: available
// range: 0x59b7f4-0x59c37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0059b7f4(byte *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  int local_40 [8];
  int local_20 [8];
  
  uVar15 = *(uint *)(param_1 + 4);
  uVar7 = (ulong)*param_1;
  if (param_1[0x11] == 4) {
    if (uVar15 < 2) {
      if (param_1[8] == 0) {
        return;
      }
      iVar10 = *(int *)(param_1 + 0xc);
      uVar15 = (uint)param_1[0x12];
      piVar12 = local_40;
      iVar13 = 0;
      pbVar18 = param_1;
      if (iVar10 == 1) goto LAB_0059c13c;
LAB_0059bf68:
      lVar14 = 0;
      iVar17 = 0;
      piVar6 = piVar12;
      do {
        if (*(int *)(pbVar18 + lVar14 + 0x20) == 0) {
          *piVar6 = -5;
          iVar9 = -5;
        }
        else {
          iVar9 = *(int *)(pbVar18 + lVar14 + 0x20) -
                  *(int *)(&DAT_00603b68 + lVar14 + uVar7 * 0x10);
          if (iVar9 < 1) {
            *piVar6 = iVar9;
          }
          else {
            *piVar6 = iVar9 >> 1;
            iVar9 = iVar9 >> 1;
          }
        }
        lVar14 = lVar14 + 4;
        if (iVar17 < iVar9) {
          iVar17 = iVar9;
        }
        piVar6 = piVar6 + 1;
      } while (lVar14 != 0x10);
      do {
        iVar17 = iVar17 + 1;
        uVar11 = 0;
        while( true ) {
          iVar16 = iVar17 + -1;
          lVar14 = 0;
          iVar9 = 0;
          do {
            iVar3 = *(int *)((long)piVar12 + lVar14);
            if (iVar17 < iVar3) {
              if (iVar3 <= iVar17 + 0xe) {
                iVar9 = iVar9 + 1;
              }
            }
            else {
              iVar2 = iVar9 + 2;
              if (iVar17 != iVar3) {
                iVar2 = iVar9;
              }
              iVar9 = iVar2;
            }
            lVar14 = lVar14 + 4;
          } while (lVar14 != 0x10);
          uVar1 = uVar11 + iVar9;
          if ((int)uVar15 <= (int)uVar1) break;
          iVar17 = iVar16;
          uVar11 = uVar1;
        }
        if (uVar1 == uVar15) {
          iVar16 = iVar17 + -2;
          uVar11 = uVar1;
        }
        lVar14 = 0;
        do {
          iVar17 = *(int *)((long)piVar12 + lVar14) - iVar16;
          if (iVar16 + 1 < *(int *)((long)piVar12 + lVar14)) {
            iVar9 = 0x10;
            if (iVar17 < 0x11) {
              iVar9 = iVar17;
            }
            *(int *)((long)param_2 + lVar14) = iVar9;
          }
          else {
            *(undefined4 *)((long)param_2 + lVar14) = 0;
          }
          lVar14 = lVar14 + 4;
        } while (lVar14 != 0x10);
        uVar15 = (uint)param_1[0x12];
        lVar14 = 0;
        if ((int)uVar11 < (int)uVar15) {
          do {
            while( true ) {
              iVar17 = (int)lVar14;
              if (0xd < param_2[lVar14] - 2U) break;
              param_2[lVar14] = param_2[lVar14] + 1;
              uVar11 = uVar11 + 1;
              uVar15 = (uint)param_1[0x12];
LAB_0059c064:
              lVar14 = lVar14 + 1;
              if ((int)uVar15 <= (int)uVar11 || iVar17 == 3) goto LAB_0059c0d4;
            }
            if ((piVar12[lVar14] != iVar16 + 1) || ((int)uVar15 <= (int)(uVar11 + 1)))
            goto LAB_0059c064;
            param_2[lVar14] = 2;
            uVar11 = uVar11 + 2;
            uVar15 = (uint)param_1[0x12];
            lVar14 = lVar14 + 1;
          } while ((int)uVar11 < (int)uVar15 && iVar17 != 3);
LAB_0059c0d4:
          if ((int)uVar11 < (int)uVar15) {
            iVar17 = 0;
            piVar6 = param_2;
            do {
              iVar17 = iVar17 + 1;
              if (*piVar6 < 0x10) {
                *piVar6 = *piVar6 + 1;
                uVar11 = uVar11 + 1;
                uVar15 = (uint)param_1[0x12];
              }
              piVar6 = piVar6 + 1;
            } while (((int)uVar11 < (int)uVar15) && (iVar17 != 4));
          }
        }
        iVar13 = iVar13 + 1;
        param_2 = param_2 + 8;
        piVar12 = piVar12 + 8;
        pbVar18 = pbVar18 + 0x20;
        if ((int)(uint)param_1[8] <= iVar13) {
          return;
        }
        if (iVar10 != 1) goto LAB_0059bf68;
LAB_0059c13c:
        lVar14 = 0;
        iVar17 = 0;
        do {
          iVar9 = *(int *)(pbVar18 + lVar14 + 0x20);
          *(int *)((long)piVar12 + lVar14) = iVar9;
          lVar14 = lVar14 + 4;
          if (iVar17 < iVar9) {
            iVar17 = iVar9;
          }
        } while (lVar14 != 0x10);
      } while( true );
    }
    if (1 < uVar15 - 2) {
      return;
    }
    if (*(int *)(param_1 + 0xc) == 1) {
      lVar14 = 0;
      iVar13 = 0;
      do {
        iVar10 = *(int *)(param_1 + lVar14 + 0x20);
        *(int *)((long)local_40 + lVar14) = iVar10;
        lVar14 = lVar14 + 4;
        if (iVar13 < iVar10) {
          iVar13 = iVar10;
        }
      } while (lVar14 != 0x10);
      lVar14 = 0;
      do {
        lVar8 = lVar14 + 4;
        iVar10 = *(int *)(param_1 + lVar14 + 0x40);
        *(int *)((long)local_20 + lVar14) = iVar10;
        if (iVar13 < iVar10) {
          iVar13 = iVar10;
        }
        lVar14 = lVar8;
      } while (lVar8 != 0x10);
    }
    else {
      lVar14 = 0;
      iVar13 = 0;
      do {
        piVar12 = (int *)((long)local_40 + lVar14);
        lVar8 = 0;
        do {
          if (*(int *)(param_1 + lVar8 + lVar14 + 0x20) == 0) {
            *piVar12 = -5;
            iVar10 = -5;
          }
          else {
            iVar10 = *(int *)(param_1 + lVar8 + lVar14 + 0x20) -
                     *(int *)(&DAT_00603b68 + lVar8 + uVar7 * 0x10);
            if (iVar10 < 1) {
              *piVar12 = iVar10;
            }
            else {
              *piVar12 = iVar10 >> 1;
              iVar10 = iVar10 >> 1;
            }
          }
          lVar8 = lVar8 + 4;
          if (iVar13 < iVar10) {
            iVar13 = iVar10;
          }
          piVar12 = piVar12 + 1;
        } while (lVar8 != 0x10);
        lVar14 = lVar14 + 0x20;
      } while (lVar14 != 0x40);
    }
    bVar4 = param_1[0x12];
    iVar10 = 0;
    uVar15 = 0;
    iVar13 = iVar13 + 1;
    while( true ) {
      uVar15 = uVar15 + iVar10;
      iVar17 = iVar13 + -1;
      lVar14 = 0;
      iVar10 = 0;
      do {
        lVar8 = 0;
        iVar9 = iVar10;
        do {
          iVar16 = *(int *)((long)local_40 + lVar8 + lVar14);
          if (iVar13 < iVar16) {
            if (iVar16 <= iVar13 + 0xe) {
              iVar9 = iVar9 + 1;
            }
            iVar10 = iVar9;
          }
          else {
            iVar10 = iVar9 + 2;
            if (iVar13 != iVar16) {
              iVar10 = iVar9;
            }
          }
          lVar8 = lVar8 + 4;
          iVar9 = iVar10;
        } while (lVar8 != 0x10);
        lVar14 = lVar14 + 0x20;
      } while (lVar14 != 0x40);
      if ((int)(uint)bVar4 <= (int)(uVar15 + iVar10)) break;
      iVar13 = iVar17;
    }
    if ((uint)bVar4 == uVar15 + iVar10) {
      iVar17 = iVar13 + -2;
      uVar15 = (uint)bVar4;
    }
    iVar13 = iVar17 + 1;
    lVar14 = 0;
    do {
      iVar10 = *(int *)((long)local_40 + lVar14) - iVar17;
      if (iVar13 < *(int *)((long)local_40 + lVar14)) {
        if (0x10 < iVar10) {
          iVar10 = 0x10;
        }
        *(int *)((long)param_2 + lVar14) = iVar10;
      }
      else {
        *(undefined4 *)((long)param_2 + lVar14) = 0;
      }
      lVar14 = lVar14 + 4;
    } while (lVar14 != 0x10);
    lVar14 = 0;
    do {
      iVar10 = *(int *)((long)local_20 + lVar14) - iVar17;
      if (iVar13 < *(int *)((long)local_20 + lVar14)) {
        iVar9 = 0x10;
        if (iVar10 < 0x11) {
          iVar9 = iVar10;
        }
        *(int *)((long)param_2 + lVar14 + 0x20) = iVar9;
      }
      else {
        *(undefined4 *)((long)param_2 + lVar14 + 0x20) = 0;
      }
      lVar14 = lVar14 + 4;
    } while (lVar14 != 0x10);
    uVar11 = (uint)param_1[0x12];
    iVar10 = 0;
    iVar17 = 0;
    do {
      while( true ) {
        lVar14 = (long)iVar17;
        if ((int)uVar11 <= (int)uVar15) goto LAB_0059c290;
        if (param_2[(long)iVar10 + lVar14 * 8] - 2U < 0xe) break;
        if ((local_40[lVar14 * 8 + (long)iVar10] != iVar13) || ((int)uVar11 <= (int)(uVar15 + 1)))
        goto LAB_0059c24c;
        param_2[(long)iVar10 + lVar14 * 8] = 2;
        uVar15 = uVar15 + 2;
        uVar11 = (uint)param_1[0x12];
        if (iVar17 != 0) goto LAB_0059c280;
LAB_0059c250:
        iVar17 = 1;
      }
      param_2[(long)iVar10 + lVar14 * 8] = param_2[(long)iVar10 + lVar14 * 8] + 1;
      uVar15 = uVar15 + 1;
      uVar11 = (uint)param_1[0x12];
LAB_0059c24c:
      if (iVar17 == 0) goto LAB_0059c250;
LAB_0059c280:
      iVar10 = iVar10 + 1;
      iVar17 = 0;
    } while (iVar10 < 4);
LAB_0059c290:
    iVar13 = 0;
    iVar10 = 0;
    while( true ) {
      while( true ) {
        if ((int)uVar11 <= (int)uVar15) {
          return;
        }
        if (param_2[(long)iVar13 + (long)iVar10 * 8] < 0x10) {
          param_2[(long)iVar13 + (long)iVar10 * 8] = param_2[(long)iVar13 + (long)iVar10 * 8] + 1;
          uVar15 = uVar15 + 1;
        }
        if (iVar10 != 0) break;
        iVar10 = 1;
        uVar11 = (uint)param_1[0x12];
      }
      iVar13 = iVar13 + 1;
      iVar10 = 0;
      if (3 < iVar13) break;
      uVar11 = (uint)param_1[0x12];
    }
    return;
  }
  if (uVar15 < 2) {
    if (param_1[8] == 0) {
      return;
    }
    iVar10 = *(int *)(param_1 + 0xc);
    uVar15 = (uint)param_1[0x12];
    piVar12 = local_40;
    iVar13 = 0;
    pbVar18 = param_1;
    if (iVar10 == 1) goto LAB_0059bd14;
LAB_0059ba98:
    lVar14 = 0;
    iVar17 = 0;
    piVar6 = piVar12;
    do {
      while( true ) {
        iVar9 = -5;
        if (*(int *)(pbVar18 + lVar14 + 0x20) != 0) break;
        *piVar6 = -5;
LAB_0059baac:
        lVar14 = lVar14 + 4;
        if (iVar17 < iVar9) {
          iVar17 = iVar9;
        }
        piVar6 = piVar6 + 1;
        if (lVar14 == 0x20) goto LAB_0059bb04;
      }
      iVar9 = *(int *)(pbVar18 + lVar14 + 0x20) - *(int *)(&DAT_00603ba8 + lVar14 + uVar7 * 0x20);
      iVar16 = iVar9 >> 1;
      if (iVar9 < 1) {
        *piVar6 = iVar9;
        goto LAB_0059baac;
      }
      lVar14 = lVar14 + 4;
      *piVar6 = iVar16;
      if (iVar17 < iVar16) {
        iVar17 = iVar16;
      }
      piVar6 = piVar6 + 1;
    } while (lVar14 != 0x20);
LAB_0059bb04:
    iVar9 = 0;
    uVar11 = 0;
    iVar17 = iVar17 + 1;
    do {
      uVar11 = uVar11 + iVar9;
      iVar16 = iVar17 + -1;
      lVar14 = 0;
      iVar9 = 0;
      do {
        while( true ) {
          iVar3 = *(int *)((long)piVar12 + lVar14);
          if (iVar17 < iVar3) break;
          lVar14 = lVar14 + 4;
          iVar2 = iVar9 + 2;
          if (iVar17 != iVar3) {
            iVar2 = iVar9;
          }
          iVar9 = iVar2;
          if (lVar14 == 0x20) goto LAB_0059bb5c;
        }
        lVar14 = lVar14 + 4;
        if (iVar3 <= iVar17 + 0xe) {
          iVar9 = iVar9 + 1;
        }
      } while (lVar14 != 0x20);
LAB_0059bb5c:
      if ((int)uVar15 <= (int)(uVar11 + iVar9)) goto LAB_0059bbd0;
      iVar17 = iVar16;
    } while( true );
  }
  if (1 < uVar15 - 2) {
    return;
  }
  if (*(int *)(param_1 + 0xc) == 1) {
    lVar14 = 0;
    iVar13 = 0;
    do {
      iVar10 = *(int *)(param_1 + lVar14 + 0x20);
      *(int *)((long)local_40 + lVar14) = iVar10;
      lVar14 = lVar14 + 4;
      if (iVar13 < iVar10) {
        iVar13 = iVar10;
      }
    } while (lVar14 != 0x20);
    lVar14 = 0;
    do {
      lVar8 = lVar14 + 4;
      iVar10 = *(int *)(param_1 + lVar14 + 0x40);
      *(int *)((long)local_20 + lVar14) = iVar10;
      if (iVar13 < iVar10) {
        iVar13 = iVar10;
      }
      lVar14 = lVar8;
    } while (lVar8 != 0x20);
  }
  else {
    lVar14 = 0;
    iVar13 = 0;
    do {
      piVar12 = (int *)((long)local_40 + lVar14);
      lVar8 = 0;
      do {
        while( true ) {
          iVar10 = -5;
          if (*(int *)(param_1 + lVar8 + lVar14 + 0x20) != 0) break;
          *piVar12 = -5;
LAB_0059b86c:
          lVar8 = lVar8 + 4;
          if (iVar13 < iVar10) {
            iVar13 = iVar10;
          }
          piVar12 = piVar12 + 1;
          if (lVar8 == 0x20) goto LAB_0059b8c8;
        }
        iVar10 = *(int *)(param_1 + lVar8 + lVar14 + 0x20) -
                 *(int *)(&DAT_00603ba8 + lVar8 + uVar7 * 0x20);
        iVar17 = iVar10 >> 1;
        if (iVar10 < 1) {
          *piVar12 = iVar10;
          goto LAB_0059b86c;
        }
        lVar8 = lVar8 + 4;
        *piVar12 = iVar17;
        if (iVar13 < iVar17) {
          iVar13 = iVar17;
        }
        piVar12 = piVar12 + 1;
      } while (lVar8 != 0x20);
LAB_0059b8c8:
      lVar14 = lVar14 + 0x20;
    } while (lVar14 != 0x40);
  }
  bVar4 = param_1[0x12];
  iVar10 = 0;
  uVar15 = 0;
  iVar13 = iVar13 + 1;
  do {
    uVar15 = uVar15 + iVar10;
    iVar17 = iVar13 + -1;
    lVar14 = 0;
    iVar10 = 0;
    do {
      lVar8 = 0;
      do {
        while( true ) {
          iVar9 = *(int *)((long)local_40 + lVar8 + lVar14);
          if (iVar13 < iVar9) break;
          lVar8 = lVar8 + 4;
          iVar16 = iVar10 + 2;
          if (iVar13 != iVar9) {
            iVar16 = iVar10;
          }
          iVar10 = iVar16;
          if (lVar8 == 0x20) goto LAB_0059b938;
        }
        lVar8 = lVar8 + 4;
        if (iVar9 <= iVar13 + 0xe) {
          iVar10 = iVar10 + 1;
        }
      } while (lVar8 != 0x20);
LAB_0059b938:
      lVar14 = lVar14 + 0x20;
    } while (lVar14 != 0x40);
    if ((int)(uint)bVar4 <= (int)(uVar15 + iVar10)) goto LAB_0059bd80;
    iVar13 = iVar17;
  } while( true );
LAB_0059bbd0:
  if (uVar11 + iVar9 == uVar15) {
    iVar16 = iVar17 + -2;
    uVar11 = uVar15;
  }
  lVar14 = 0;
  do {
    while (iVar17 = *(int *)((long)piVar12 + lVar14) - iVar16,
          iVar16 + 1 < *(int *)((long)piVar12 + lVar14)) {
      iVar9 = 0x10;
      if (iVar17 < 0x11) {
        iVar9 = iVar17;
      }
      *(int *)((long)param_2 + lVar14) = iVar9;
      lVar14 = lVar14 + 4;
      if (lVar14 == 0x20) goto LAB_0059bc18;
    }
    *(undefined4 *)((long)param_2 + lVar14) = 0;
    lVar14 = lVar14 + 4;
  } while (lVar14 != 0x20);
LAB_0059bc18:
  uVar15 = (uint)param_1[0x12];
  if ((int)uVar11 < (int)uVar15) {
    lVar14 = 0;
    do {
      while( true ) {
        iVar17 = (int)lVar14;
        if (0xd < param_2[lVar14] - 2U) break;
        param_2[lVar14] = param_2[lVar14] + 1;
        uVar11 = uVar11 + 1;
        uVar15 = (uint)param_1[0x12];
LAB_0059bc38:
        lVar14 = lVar14 + 1;
        if ((int)uVar15 <= (int)uVar11 || iVar17 == 7) goto LAB_0059bca8;
      }
      if ((piVar12[lVar14] != iVar16 + 1) || ((int)uVar15 <= (int)(uVar11 + 1))) goto LAB_0059bc38;
      param_2[lVar14] = 2;
      uVar11 = uVar11 + 2;
      uVar15 = (uint)param_1[0x12];
      lVar14 = lVar14 + 1;
    } while ((int)uVar11 < (int)uVar15 && iVar17 != 7);
LAB_0059bca8:
    iVar17 = 0;
    piVar6 = param_2;
    if ((int)uVar11 < (int)uVar15) {
      do {
        iVar17 = iVar17 + 1;
        if (*piVar6 < 0x10) {
          *piVar6 = *piVar6 + 1;
          uVar11 = uVar11 + 1;
          uVar15 = (uint)param_1[0x12];
        }
        piVar6 = piVar6 + 1;
      } while (((int)uVar11 < (int)uVar15) && (iVar17 != 8));
    }
  }
  iVar13 = iVar13 + 1;
  param_2 = param_2 + 8;
  piVar12 = piVar12 + 8;
  pbVar18 = pbVar18 + 0x20;
  if ((int)(uint)param_1[8] <= iVar13) {
    return;
  }
  if (iVar10 != 1) goto LAB_0059ba98;
LAB_0059bd14:
  lVar14 = 0;
  iVar17 = 0;
  do {
    iVar9 = *(int *)(pbVar18 + lVar14 + 0x20);
    *(int *)((long)piVar12 + lVar14) = iVar9;
    lVar14 = lVar14 + 4;
    if (iVar17 < iVar9) {
      iVar17 = iVar9;
    }
  } while (lVar14 != 0x20);
  goto LAB_0059bb04;
LAB_0059bd80:
  if (uVar15 + iVar10 == (uint)bVar4) {
    iVar17 = iVar13 + -2;
    uVar15 = (uint)bVar4;
  }
  iVar13 = iVar17 + 1;
  lVar14 = 0;
  do {
    while (iVar10 = *(int *)((long)local_40 + lVar14) - iVar17,
          *(int *)((long)local_40 + lVar14) <= iVar13) {
      *(undefined4 *)((long)param_2 + lVar14) = 0;
      lVar14 = lVar14 + 4;
      if (lVar14 == 0x20) goto LAB_0059bdcc;
    }
    if (0x10 < iVar10) {
      iVar10 = 0x10;
    }
    *(int *)((long)param_2 + lVar14) = iVar10;
    lVar14 = lVar14 + 4;
  } while (lVar14 != 0x20);
LAB_0059bdcc:
  lVar14 = 0;
  do {
    while (iVar10 = *(int *)((long)local_20 + lVar14) - iVar17,
          iVar13 < *(int *)((long)local_20 + lVar14)) {
      iVar9 = 0x10;
      if (iVar10 < 0x11) {
        iVar9 = iVar10;
      }
      *(int *)((long)param_2 + lVar14 + 0x20) = iVar9;
      lVar14 = lVar14 + 4;
      if (lVar14 == 0x20) goto LAB_0059be18;
    }
    *(undefined4 *)((long)param_2 + lVar14 + 0x20) = 0;
    lVar14 = lVar14 + 4;
  } while (lVar14 != 0x20);
LAB_0059be18:
  uVar11 = (uint)param_1[0x12];
  iVar10 = 0;
  while( true ) {
    bVar5 = false;
    lVar14 = 0;
    if ((int)uVar11 <= (int)uVar15) break;
    while( true ) {
      if (param_2[(long)iVar10 + lVar14 * 8] - 2U < 0xe) {
        param_2[(long)iVar10 + lVar14 * 8] = param_2[(long)iVar10 + lVar14 * 8] + 1;
        uVar15 = uVar15 + 1;
        uVar11 = (uint)param_1[0x12];
      }
      else if ((iVar13 == local_40[lVar14 * 8 + (long)iVar10]) && ((int)(uVar15 + 1) < (int)uVar11))
      {
        param_2[(long)iVar10 + lVar14 * 8] = 2;
        uVar15 = uVar15 + 2;
        uVar11 = (uint)param_1[0x12];
      }
      if (bVar5) break;
      bVar5 = true;
      lVar14 = 1;
      if ((int)uVar11 <= (int)uVar15) goto LAB_0059be88;
    }
    iVar10 = iVar10 + 1;
    if (7 < iVar10) break;
  }
LAB_0059be88:
  iVar13 = 0;
  iVar10 = 0;
  while( true ) {
    while( true ) {
      if ((int)uVar11 <= (int)uVar15) {
        return;
      }
      if (param_2[(long)iVar13 + (long)iVar10 * 8] < 0x10) {
        param_2[(long)iVar13 + (long)iVar10 * 8] = param_2[(long)iVar13 + (long)iVar10 * 8] + 1;
        uVar15 = uVar15 + 1;
      }
      if (iVar10 != 0) break;
      iVar10 = 1;
      uVar11 = (uint)param_1[0x12];
    }
    iVar13 = iVar13 + 1;
    iVar10 = 0;
    if (7 < iVar13) break;
    uVar11 = (uint)param_1[0x12];
  }
  return;
}

