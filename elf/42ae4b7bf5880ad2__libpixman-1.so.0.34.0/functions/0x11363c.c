// 功能：功能未能确认；可见对 pixman_transform_point_3d 的调用。
// rea decompile_all
// name: FUN_0011363c
// address: 0x11363c
// body: available
// range: 0x11363c-0x114057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0011363c(long *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  int *piVar26;
  int *piVar27;
  long lVar28;
  int iVar29;
  long lVar30;
  uint uVar31;
  long lVar32;
  int iVar33;
  int iVar34;
  long lVar35;
  uint uVar36;
  int local_20;
  int local_1c;
  int local_10;
  int iStack_c;
  undefined4 local_8;
  
  lVar28 = *param_1;
  iVar8 = *(int *)((long)param_1 + 0x14);
  *(int *)((long)param_1 + 0x14) = iVar8 + 1;
  iStack_c = iVar8 * 0x10000 + 0x8000;
  local_10 = (int)param_1[2] * 0x10000 + 0x8000;
  lVar7 = param_1[3];
  lVar20 = param_1[1];
  local_8 = 0x10000;
  if (*(long *)(lVar28 + 0x38) == 0) {
    local_20 = 0;
    local_1c = 0x10000;
  }
  else {
    iVar8 = pixman_transform_point_3d(*(long *)(lVar28 + 0x38),&local_10);
    if (iVar8 == 0) {
      return param_1[1];
    }
    local_1c = **(int **)(lVar28 + 0x38);
    local_20 = (*(int **)(lVar28 + 0x38))[3];
  }
  lVar35 = 0;
  iVar8 = local_10;
  iVar34 = iStack_c;
  do {
    if ((int)lVar7 <= (int)lVar35) {
      return lVar20;
    }
    if ((param_2 == 0) || (*(int *)(param_2 + lVar35 * 4) != 0)) {
      switch(*(undefined4 *)(lVar28 + 0x44)) {
      case 0:
      case 3:
        iVar16 = *(int *)(lVar28 + 0x40);
        uVar10 = iVar8 + -1 >> 0x10;
        uVar31 = iVar34 + -1 >> 0x10;
        if (iVar16 == 0) {
          if ((((int)uVar10 < 0) || (*(int *)(lVar28 + 0xa0) <= (int)uVar10)) ||
             (((int)uVar31 < 0 || (*(int *)(lVar28 + 0xa4) <= (int)uVar31))))
          goto switchD_00113740_default;
        }
        else {
          iVar17 = *(int *)(lVar28 + 0xa0);
          if (iVar16 == 1) {
            for (; iVar17 <= (int)uVar10; uVar10 = uVar10 - iVar17) {
            }
            for (; (int)uVar10 < 0; uVar10 = uVar10 + iVar17) {
            }
          }
          else if (iVar16 == 2) {
            if ((int)uVar10 < 0) {
              uVar10 = 0;
            }
            else if (iVar17 <= (int)uVar10) {
              uVar10 = iVar17 - 1;
            }
          }
          else {
            iVar18 = iVar17 * 2;
            if ((int)uVar10 < 0) {
              iVar1 = 0;
              if (iVar18 != 0) {
                iVar1 = (int)~uVar10 / iVar18;
              }
              uVar10 = (iVar18 - (~uVar10 - iVar1 * iVar18)) - 1;
            }
            else {
              iVar1 = 0;
              if (iVar18 != 0) {
                iVar1 = (int)uVar10 / iVar18;
              }
              uVar10 = uVar10 - iVar1 * iVar18;
            }
            if (iVar17 <= (int)uVar10) {
              uVar10 = (iVar18 - uVar10) - 1;
            }
          }
          iVar17 = *(int *)(lVar28 + 0xa4);
          if (iVar16 == 1) {
            for (; iVar17 <= (int)uVar31; uVar31 = uVar31 - iVar17) {
            }
            for (; (int)uVar31 < 0; uVar31 = uVar31 + iVar17) {
            }
          }
          else if (iVar16 == 2) {
            if ((int)uVar31 < 0) {
              uVar31 = 0;
            }
            else if (iVar17 <= (int)uVar31) {
              uVar31 = iVar17 - 1;
            }
          }
          else {
            iVar16 = iVar17 * 2;
            if ((int)uVar31 < 0) {
              iVar18 = 0;
              if (iVar16 != 0) {
                iVar18 = (int)~uVar31 / iVar16;
              }
              uVar31 = (iVar16 - (~uVar31 - iVar18 * iVar16)) - 1;
            }
            else {
              iVar18 = 0;
              if (iVar16 != 0) {
                iVar18 = (int)uVar31 / iVar16;
              }
              uVar31 = uVar31 - iVar18 * iVar16;
            }
            if (iVar17 <= (int)uVar31) {
              uVar31 = (iVar16 - uVar31) - 1;
            }
          }
        }
        uVar10 = (**(code **)(lVar28 + 200))(lVar28,uVar10,uVar31);
        break;
      case 1:
      case 2:
      case 4:
        iVar18 = *(int *)(lVar28 + 0x40);
        uVar9 = iVar8 + -0x8000 >> 0x10;
        uVar36 = iVar34 + -0x8000 >> 0x10;
        uVar10 = uVar9 + 1;
        uVar31 = uVar36 + 1;
        iVar16 = *(int *)(lVar28 + 0xa0);
        iVar17 = *(int *)(lVar28 + 0xa4);
        if (iVar18 == 0) {
          if ((int)uVar9 < 0) {
            if (-1 < (int)uVar10) {
              uVar11 = 0;
              goto LAB_00113c38;
            }
            uVar13 = 0;
            uVar24 = 0;
            uVar12 = 0;
            uVar11 = 0;
          }
          else {
            if ((((int)uVar9 < iVar16) && (-1 < (int)uVar36)) && ((int)uVar36 < iVar17)) {
              uVar11 = (**(code **)(lVar28 + 200))(lVar28,uVar9,uVar36);
              uVar11 = uVar11 & 0xffffffff;
            }
            else {
              uVar11 = 0;
            }
            if ((int)uVar10 < 0) {
LAB_0011403c:
              uVar12 = 0;
LAB_00113c74:
              if ((((int)uVar9 < *(int *)(lVar28 + 0xa0)) && (-1 < (int)uVar31)) &&
                 ((int)uVar31 < *(int *)(lVar28 + 0xa4))) {
                uVar24 = (**(code **)(lVar28 + 200))(lVar28,uVar9,uVar31);
                uVar24 = uVar24 & 0xffffffff;
              }
              else {
                uVar24 = 0;
              }
              if (-1 < (int)uVar10) {
LAB_00113cac:
                if ((int)uVar10 < *(int *)(lVar28 + 0xa0)) goto LAB_00113cd8;
              }
            }
            else {
LAB_00113c38:
              if (*(int *)(lVar28 + 0xa0) <= (int)uVar10) {
                if ((int)uVar9 < 0) {
                  uVar13 = 0;
                  uVar24 = 0;
                  uVar12 = 0;
                  goto LAB_00113998;
                }
                goto LAB_0011403c;
              }
              if ((-1 < (int)uVar36) && ((int)uVar36 < *(int *)(lVar28 + 0xa4))) {
                uVar12 = (**(code **)(lVar28 + 200))(lVar28,uVar10,uVar36);
                uVar12 = uVar12 & 0xffffffff;
                uVar24 = 0;
                if (-1 < (int)uVar9) goto LAB_00113c74;
                goto LAB_00113cac;
              }
              if (-1 < (int)uVar9) goto LAB_0011403c;
              uVar12 = 0;
              uVar24 = 0;
LAB_00113cd8:
              if ((-1 < (int)uVar31) && ((int)uVar31 < *(int *)(lVar28 + 0xa4))) {
                uVar9 = (uint)uVar24;
                goto LAB_00113980;
              }
            }
            uVar13 = 0;
          }
        }
        else {
          if (iVar18 == 1) {
            for (; iVar16 <= (int)uVar9; uVar9 = uVar9 - iVar16) {
            }
            for (; (int)uVar9 < 0; uVar9 = uVar9 + iVar16) {
            }
            for (; iVar17 <= (int)uVar36; uVar36 = uVar36 - iVar17) {
            }
            for (; (int)uVar36 < 0; uVar36 = uVar36 + iVar17) {
            }
            for (; iVar16 <= (int)uVar10; uVar10 = uVar10 - iVar16) {
            }
            for (; (int)uVar10 < 0; uVar10 = uVar10 + iVar16) {
            }
            for (; iVar17 <= (int)uVar31; uVar31 = uVar31 - iVar17) {
            }
            for (; (int)uVar31 < 0; uVar31 = uVar31 + iVar17) {
            }
          }
          else if (iVar18 == 2) {
            if ((int)uVar9 < 0) {
              uVar9 = 0;
            }
            else if (iVar16 <= (int)uVar9) {
              uVar9 = iVar16 - 1;
            }
            if ((int)uVar36 < 0) {
              uVar36 = 0;
            }
            else if (iVar17 <= (int)uVar36) {
              uVar36 = iVar17 - 1;
            }
            if ((int)uVar10 < 0) {
              uVar10 = 0;
            }
            else if (iVar16 <= (int)uVar10) {
              uVar10 = iVar16 - 1;
            }
            if ((int)uVar31 < 0) {
              uVar31 = 0;
            }
            else if (iVar17 <= (int)uVar31) {
              uVar31 = iVar17 - 1;
            }
          }
          else {
            iVar18 = iVar16 * 2;
            if ((int)uVar9 < 0) {
              iVar1 = 0;
              if (iVar18 != 0) {
                iVar1 = (int)~uVar9 / iVar18;
              }
              uVar9 = (iVar18 - (~uVar9 - iVar1 * iVar18)) - 1;
            }
            else {
              iVar1 = 0;
              if (iVar18 != 0) {
                iVar1 = (int)uVar9 / iVar18;
              }
              uVar9 = uVar9 - iVar1 * iVar18;
            }
            if (iVar16 <= (int)uVar9) {
              uVar9 = (iVar18 - uVar9) - 1;
            }
            iVar1 = iVar17 * 2;
            if ((int)uVar36 < 0) {
              iVar2 = 0;
              if (iVar1 != 0) {
                iVar2 = (int)~uVar36 / iVar1;
              }
              uVar36 = (iVar1 - (~uVar36 - iVar2 * iVar1)) - 1;
            }
            else {
              iVar2 = 0;
              if (iVar1 != 0) {
                iVar2 = (int)uVar36 / iVar1;
              }
              uVar36 = uVar36 - iVar2 * iVar1;
            }
            if (iVar17 <= (int)uVar36) {
              uVar36 = (iVar1 - uVar36) - 1;
            }
            if ((int)uVar10 < 0) {
              iVar2 = 0;
              if (iVar18 != 0) {
                iVar2 = (int)~uVar10 / iVar18;
              }
              uVar10 = (iVar18 - (~uVar10 - iVar2 * iVar18)) - 1;
            }
            else {
              iVar2 = 0;
              if (iVar18 != 0) {
                iVar2 = (int)uVar10 / iVar18;
              }
              uVar10 = uVar10 - iVar2 * iVar18;
            }
            if (iVar16 <= (int)uVar10) {
              uVar10 = (iVar18 - uVar10) - 1;
            }
            if ((int)uVar31 < 0) {
              iVar16 = 0;
              if (iVar1 != 0) {
                iVar16 = (int)~uVar31 / iVar1;
              }
              uVar31 = (iVar1 - (~uVar31 - iVar16 * iVar1)) - 1;
            }
            else {
              iVar16 = 0;
              if (iVar1 != 0) {
                iVar16 = (int)uVar31 / iVar1;
              }
              uVar31 = uVar31 - iVar16 * iVar1;
            }
            if (iVar17 <= (int)uVar31) {
              uVar31 = (iVar1 - uVar31) - 1;
            }
          }
          uVar11 = (**(code **)(lVar28 + 200))(lVar28,uVar9,uVar36);
          uVar11 = uVar11 & 0xffffffff;
          uVar9 = (**(code **)(lVar28 + 200))(lVar28,uVar9,uVar31);
          uVar12 = (**(code **)(lVar28 + 200))(lVar28,uVar10,uVar36);
          uVar12 = uVar12 & 0xffffffff;
LAB_00113980:
          uVar13 = (**(code **)(lVar28 + 200))(lVar28,uVar10,uVar31);
          uVar24 = (ulong)uVar9;
        }
LAB_00113998:
        uVar10 = iVar8 + -0x8000 >> 9 & 0x7f;
        iVar18 = uVar10 * 2;
        uVar31 = iVar34 + -0x8000 >> 9 & 0x7f;
        iVar1 = uVar31 * 2;
        iVar16 = uVar31 * -2 + 0x100;
        iVar17 = uVar10 * -2 + 0x100;
        lVar21 = (long)(iVar18 * iVar1);
        lVar30 = (long)(iVar1 * iVar17);
        lVar25 = (long)(iVar18 * iVar16);
        lVar32 = (long)(iVar16 * iVar17);
        lVar14 = ((uVar24 & 0xff0000) << 0x10 | uVar24 & 0xff00) * lVar30 +
                 ((uVar13 & 0xff0000) << 0x10 | uVar13 & 0xff00) * lVar21 +
                 ((uVar12 & 0xff0000) << 0x10 | uVar12 & 0xff00) * lVar25 +
                 ((uVar11 & 0xff0000) << 0x10 | uVar11 & 0xff00) * lVar32;
        uVar10 = (uint)((ulong)lVar14 >> 0x20) & 0xff0000 |
                 (uint)((uVar24 & 0xffffffffff0000ff) * lVar30 + (uVar13 & 0xff0000ff) * lVar21 +
                        (uVar12 & 0xffffffffff0000ff) * lVar25 +
                        (uVar11 & 0xffffffffff0000ff) * lVar32 >> 0x10) & 0xff0000ff |
                 (uint)((ulong)lVar14 >> 0x10) & 0xff00;
        break;
      case 5:
        piVar26 = *(int **)(lVar28 + 0x48);
        iVar2 = *(int *)(lVar28 + 0x40);
        iVar18 = *(int *)(lVar28 + 0xa0);
        iVar1 = *(int *)(lVar28 + 0xa4);
        iVar29 = 0;
        piVar27 = piVar26 + 2;
        iVar4 = iVar18 * 2;
        iVar5 = iVar1 * 2;
        iVar23 = 0;
        iVar22 = 0;
        iVar33 = 0;
        uVar31 = (iVar8 + -1) - (*piVar26 + -0x10000 >> 1) >> 0x10;
        iVar16 = uVar31 + (*piVar26 >> 0x10);
        uVar10 = (iVar34 + -1) - (piVar26[1] + -0x10000 >> 1) >> 0x10;
        iVar17 = uVar10 + (piVar26[1] >> 0x10);
        lVar14 = (ulong)(iVar16 - uVar31) << 2;
        if (iVar16 < (int)uVar31) {
          lVar14 = 0;
        }
        for (; (int)uVar10 < iVar17; uVar10 = uVar10 + 1) {
          piVar26 = piVar27;
          for (uVar9 = uVar31; (int)uVar9 < iVar16; uVar9 = uVar9 + 1) {
            iVar3 = *piVar26;
            if (iVar3 != 0) {
              if (iVar2 == 0) {
                if (((((int)uVar9 < 0) || (*(int *)(lVar28 + 0xa0) <= (int)uVar9)) ||
                    ((int)uVar10 < 0)) || (*(int *)(lVar28 + 0xa4) <= (int)uVar10)) {
                  uVar15 = 0;
                }
                else {
                  uVar15 = (**(code **)(lVar28 + 200))(lVar28,uVar9,uVar10);
                }
              }
              else {
                if (iVar2 == 1) {
                  for (uVar36 = uVar9; iVar18 <= (int)uVar36; uVar36 = uVar36 - iVar18) {
                  }
                  for (; uVar19 = uVar10, (int)uVar36 < 0; uVar36 = uVar36 + iVar18) {
                  }
                  for (; iVar1 <= (int)uVar19; uVar19 = uVar19 - iVar1) {
                  }
                  for (; (int)uVar19 < 0; uVar19 = uVar19 + iVar1) {
                  }
                }
                else if (iVar2 == 2) {
                  if ((int)uVar9 < 0) {
                    uVar36 = 0;
                  }
                  else {
                    uVar36 = iVar18 - 1;
                    if ((int)uVar9 < iVar18) {
                      uVar36 = uVar9;
                    }
                  }
                  if ((int)uVar10 < 0) {
                    uVar19 = 0;
                  }
                  else {
                    uVar19 = iVar1 - 1;
                    if ((int)uVar10 < iVar1) {
                      uVar19 = uVar10;
                    }
                  }
                }
                else {
                  if ((int)uVar9 < 0) {
                    iVar6 = 0;
                    if (iVar4 != 0) {
                      iVar6 = (int)~uVar9 / iVar4;
                    }
                    uVar36 = (iVar4 - (~uVar9 - iVar6 * iVar4)) - 1;
                  }
                  else {
                    iVar6 = 0;
                    if (iVar4 != 0) {
                      iVar6 = (int)uVar9 / iVar4;
                    }
                    uVar36 = uVar9 - iVar6 * iVar4;
                  }
                  if (iVar18 <= (int)uVar36) {
                    uVar36 = (iVar4 - uVar36) - 1;
                  }
                  if ((int)uVar10 < 0) {
                    iVar6 = 0;
                    if (iVar5 != 0) {
                      iVar6 = (int)~uVar10 / iVar5;
                    }
                    uVar19 = (iVar5 - (~uVar10 - iVar6 * iVar5)) - 1;
                  }
                  else {
                    iVar6 = 0;
                    if (iVar5 != 0) {
                      iVar6 = (int)uVar10 / iVar5;
                    }
                    uVar19 = uVar10 - iVar6 * iVar5;
                  }
                  if (iVar1 <= (int)uVar19) {
                    uVar19 = (iVar5 - uVar19) - 1;
                  }
                }
                uVar15 = (**(code **)(lVar28 + 200))(lVar28,uVar36,uVar19);
              }
              iVar33 = iVar33 + ((uint)((ulong)uVar15 >> 0x10) & 0xff) * iVar3;
              iVar22 = iVar22 + ((uint)((ulong)uVar15 >> 8) & 0xff) * iVar3;
              iVar23 = iVar23 + ((uint)uVar15 & 0xff) * iVar3;
              iVar29 = iVar29 + ((uint)uVar15 >> 0x18) * iVar3;
            }
            piVar26 = piVar26 + 1;
          }
          piVar27 = (int *)((long)piVar27 + lVar14);
        }
        iVar16 = iVar29 + 0x8000 >> 0x10;
        iVar17 = iVar33 + 0x8000 >> 0x10;
        if (0xff < iVar16) {
          iVar16 = 0xff;
        }
        iVar18 = iVar22 + 0x8000 >> 0x10;
        if (iVar16 < 0) {
          iVar16 = 0;
        }
        if (0xff < iVar17) {
          iVar17 = 0xff;
        }
        if (iVar17 < 0) {
          iVar17 = 0;
        }
        if (0xff < iVar18) {
          iVar18 = 0xff;
        }
        uVar10 = iVar23 + 0x8000 >> 0x10;
        if (iVar18 < 0) {
          iVar18 = 0;
        }
        if (0xff < (int)uVar10) {
          uVar10 = 0xff;
        }
        if ((int)uVar10 < 0) {
          uVar10 = 0;
        }
        uVar10 = iVar17 << 0x10 | iVar16 << 0x18 | uVar10 | iVar18 << 8;
        break;
      case 6:
        uVar10 = FUN_00112348(lVar28,iVar8,iVar34,&LAB_00112314);
        break;
      default:
switchD_00113740_default:
        uVar10 = 0;
      }
      *(uint *)(lVar20 + lVar35 * 4) = uVar10;
    }
    lVar35 = lVar35 + 1;
    iVar8 = iVar8 + local_1c;
    iVar34 = iVar34 + local_20;
  } while( true );
}

