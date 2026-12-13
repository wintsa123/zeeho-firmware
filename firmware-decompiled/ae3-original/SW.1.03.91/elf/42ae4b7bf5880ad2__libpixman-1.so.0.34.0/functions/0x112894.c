// 功能：功能未能确认；可见对 pixman_transform_point_3d 的调用。
// rea decompile_all
// name: FUN_00112894
// address: 0x112894
// body: available
// range: 0x112894-0x11363b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00112894(long *param_1,long param_2)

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
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint extraout_var;
  uint extraout_var_06;
  uint extraout_var_07;
  long lVar15;
  int *piVar16;
  uint extraout_var_00;
  uint extraout_var_01;
  uint extraout_var_02;
  uint extraout_var_03;
  uint extraout_var_04;
  uint extraout_var_05;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  int local_50;
  int local_4c;
  int *local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int *local_30;
  int local_28;
  uint local_1c;
  uint local_18;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar8 = *(int *)((long)param_1 + 0x14);
  lVar30 = *param_1;
  *(int *)((long)param_1 + 0x14) = iVar8 + 1;
  lVar7 = param_1[3];
  local_c = iVar8 * 0x10000 + 0x8000;
  lVar15 = param_1[1];
  local_10 = (int)param_1[2] * 0x10000 + 0x8000;
  local_8 = 0x10000;
  if (*(long *)(lVar30 + 0x38) == 0) {
    local_50 = 0;
    local_4c = 0;
    local_40 = 0x10000;
  }
  else {
    iVar8 = pixman_transform_point_3d(*(long *)(lVar30 + 0x38),&local_10);
    if (iVar8 == 0) {
      return lVar15;
    }
    piVar16 = *(int **)(lVar30 + 0x38);
    local_40 = *piVar16;
    local_4c = piVar16[3];
    local_50 = piVar16[6];
  }
  uVar28 = 0;
  local_18 = local_10;
  local_1c = local_c;
  iVar8 = local_8;
  do {
    if ((int)lVar7 <= (int)uVar28) {
      return lVar15;
    }
    if ((param_2 == 0) ||
       (*(int *)(param_2 + (-(uVar28 >> 0x1f) & 0xfffffffc00000000 | uVar28 << 2)) != 0)) {
      if (iVar8 == 0) {
        lVar20 = 0;
        lVar18 = 0;
      }
      else {
        lVar19 = (long)iVar8;
        lVar18 = 0;
        if (lVar19 != 0) {
          lVar18 = (long)(-(ulong)(local_18 >> 0x1f) & 0xffff000000000000 | (ulong)local_18 << 0x10)
                   / lVar19;
        }
        lVar20 = 0;
        if (lVar19 != 0) {
          lVar20 = (long)(-(ulong)(local_1c >> 0x1f) & 0xffff000000000000 | (ulong)local_1c << 0x10)
                   / lVar19;
        }
      }
      iVar21 = (int)lVar18;
      iVar22 = (int)lVar20;
      switch(*(undefined4 *)(lVar30 + 0x44)) {
      case 0:
      case 3:
        iVar23 = *(int *)(lVar30 + 0x40);
        uVar9 = iVar21 + -1 >> 0x10;
        uVar11 = iVar22 + -1 >> 0x10;
        if (iVar23 == 0) {
          if ((((int)uVar9 < 0) || (*(int *)(lVar30 + 0xa0) <= (int)uVar9)) ||
             (((int)uVar11 < 0 || (*(int *)(lVar30 + 0xa4) <= (int)uVar11))))
          goto switchD_001129e8_default;
        }
        else {
          iVar21 = *(int *)(lVar30 + 0xa0);
          if (iVar23 == 1) {
            for (; iVar21 <= (int)uVar9; uVar9 = uVar9 - iVar21) {
            }
            for (; (int)uVar9 < 0; uVar9 = uVar9 + iVar21) {
            }
          }
          else if (iVar23 == 2) {
            if ((int)uVar9 < 0) {
              uVar9 = 0;
            }
            else if (iVar21 <= (int)uVar9) {
              uVar9 = iVar21 - 1;
            }
          }
          else {
            iVar22 = iVar21 * 2;
            if ((int)uVar9 < 0) {
              iVar1 = 0;
              if (iVar22 != 0) {
                iVar1 = (int)~uVar9 / iVar22;
              }
              uVar9 = (iVar22 - (~uVar9 - iVar1 * iVar22)) - 1;
            }
            else {
              iVar1 = 0;
              if (iVar22 != 0) {
                iVar1 = (int)uVar9 / iVar22;
              }
              uVar9 = uVar9 - iVar1 * iVar22;
            }
            if (iVar21 <= (int)uVar9) {
              uVar9 = (iVar22 - uVar9) - 1;
            }
          }
          iVar21 = *(int *)(lVar30 + 0xa4);
          if (iVar23 == 1) {
            for (; iVar21 <= (int)uVar11; uVar11 = uVar11 - iVar21) {
            }
            for (; (int)uVar11 < 0; uVar11 = uVar11 + iVar21) {
            }
          }
          else if (iVar23 == 2) {
            if ((int)uVar11 < 0) {
              uVar11 = 0;
            }
            else if (iVar21 <= (int)uVar11) {
              uVar11 = iVar21 - 1;
            }
          }
          else {
            iVar22 = iVar21 * 2;
            if ((int)uVar11 < 0) {
              iVar23 = 0;
              if (iVar22 != 0) {
                iVar23 = (int)~uVar11 / iVar22;
              }
              uVar11 = (iVar22 - (~uVar11 - iVar23 * iVar22)) - 1;
            }
            else {
              iVar23 = 0;
              if (iVar22 != 0) {
                iVar23 = (int)uVar11 / iVar22;
              }
              uVar11 = uVar11 - iVar23 * iVar22;
            }
            if (iVar21 <= (int)uVar11) {
              uVar11 = (iVar22 - uVar11) - 1;
            }
          }
        }
        uVar14 = (**(code **)(lVar30 + 200))(lVar30,uVar9,uVar11);
        lVar18 = *(long *)(lVar30 + 0x58);
        if (lVar18 != 0) {
          iVar21 = uVar9 - *(int *)(lVar30 + 0x60);
          if (((iVar21 < 0) || (*(int *)(lVar18 + 0xa0) <= iVar21)) ||
             ((iVar21 = uVar11 - *(int *)(lVar30 + 100), iVar21 < 0 ||
              (*(int *)(lVar18 + 0xa4) <= iVar21)))) {
            uVar9 = 0;
          }
          else {
            (**(code **)(lVar18 + 200))();
            uVar9 = extraout_var & 0xff;
          }
          uVar14 = uVar14 & 0xffffff | uVar9 << 0x18;
        }
        break;
      case 1:
      case 2:
      case 4:
        iVar2 = *(int *)(lVar30 + 0x40);
        uVar11 = iVar21 + -0x8000 >> 0x10;
        uVar12 = iVar22 + -0x8000 >> 0x10;
        uVar14 = uVar11 + 1;
        uVar9 = uVar12 + 1;
        iVar23 = *(int *)(lVar30 + 0xa0);
        iVar1 = *(int *)(lVar30 + 0xa4);
        if (iVar2 == 0) {
          if ((int)uVar11 < 0) {
            if (-1 < (int)uVar14) {
              uVar24 = 0;
              goto LAB_001130d8;
            }
            uVar17 = 0;
            uVar29 = 0;
            uVar27 = 0;
            uVar24 = 0;
          }
          else {
            if ((((int)uVar11 < iVar23) && (-1 < (int)uVar12)) && ((int)uVar12 < iVar1)) {
              uVar13 = (**(code **)(lVar30 + 200))(lVar30,uVar11,uVar12);
              uVar24 = (ulong)uVar13;
              lVar18 = *(long *)(lVar30 + 0x58);
              if (lVar18 != 0) {
                iVar23 = uVar11 - *(int *)(lVar30 + 0x60);
                if (((iVar23 < 0) || (*(int *)(lVar18 + 0xa0) <= iVar23)) ||
                   ((iVar23 = uVar12 - *(int *)(lVar30 + 100), iVar23 < 0 ||
                    (*(int *)(lVar18 + 0xa4) <= iVar23)))) {
                  uVar10 = 0;
                }
                else {
                  (**(code **)(lVar18 + 200))();
                  uVar10 = extraout_var_04 & 0xff;
                }
                uVar24 = (ulong)(uVar13 & 0xffffff | uVar10 << 0x18);
              }
            }
            else {
              uVar24 = 0;
            }
            if ((int)uVar14 < 0) {
LAB_0011359c:
              uVar27 = 0;
LAB_001135a0:
              if ((((int)uVar11 < *(int *)(lVar30 + 0xa0)) && (-1 < (int)uVar9)) &&
                 ((int)uVar9 < *(int *)(lVar30 + 0xa4))) {
                uVar12 = (**(code **)(lVar30 + 200))(lVar30,uVar11,uVar9);
                uVar29 = (ulong)uVar12;
                lVar18 = *(long *)(lVar30 + 0x58);
                if (lVar18 != 0) {
                  iVar23 = uVar11 - *(int *)(lVar30 + 0x60);
                  if (((iVar23 < 0) || (*(int *)(lVar18 + 0xa0) <= iVar23)) ||
                     ((iVar23 = uVar9 - *(int *)(lVar30 + 100), iVar23 < 0 ||
                      (*(int *)(lVar18 + 0xa4) <= iVar23)))) {
                    uVar11 = 0;
                  }
                  else {
                    (**(code **)(lVar18 + 200))();
                    uVar11 = extraout_var_07 & 0xff;
                  }
                  uVar29 = (ulong)(uVar12 & 0xffffff | uVar11 << 0x18);
                }
              }
              else {
                uVar29 = 0;
              }
              if (-1 < (int)uVar14) {
LAB_0011315c:
                if ((int)uVar14 < *(int *)(lVar30 + 0xa0)) goto LAB_00113168;
              }
            }
            else {
LAB_001130d8:
              if (*(int *)(lVar30 + 0xa0) <= (int)uVar14) {
                if ((int)uVar11 < 0) {
                  uVar17 = 0;
                  uVar29 = 0;
                  uVar27 = 0;
                  goto LAB_00112dd8;
                }
                goto LAB_0011359c;
              }
              if ((-1 < (int)uVar12) && ((int)uVar12 < *(int *)(lVar30 + 0xa4))) {
                uVar13 = (**(code **)(lVar30 + 200))(lVar30,uVar14,uVar12);
                lVar18 = *(long *)(lVar30 + 0x58);
                if (lVar18 != 0) {
                  iVar23 = uVar14 - *(int *)(lVar30 + 0x60);
                  if ((((iVar23 < 0) || (*(int *)(lVar18 + 0xa0) <= iVar23)) ||
                      (iVar23 = uVar12 - *(int *)(lVar30 + 100), iVar23 < 0)) ||
                     (*(int *)(lVar18 + 0xa4) <= iVar23)) {
                    uVar12 = 0;
                  }
                  else {
                    (**(code **)(lVar18 + 200))();
                    uVar12 = extraout_var_05 & 0xff;
                  }
                  uVar13 = uVar13 & 0xffffff | uVar12 << 0x18;
                }
                uVar27 = (ulong)uVar13;
                if (-1 < (int)uVar11) goto LAB_001135a0;
                uVar29 = 0;
                goto LAB_0011315c;
              }
              if (-1 < (int)uVar11) goto LAB_0011359c;
              uVar27 = 0;
              uVar29 = 0;
LAB_00113168:
              if ((-1 < (int)uVar9) && ((int)uVar9 < *(int *)(lVar30 + 0xa4))) goto LAB_00112d78;
            }
            uVar17 = 0;
          }
        }
        else {
          if (iVar2 == 1) {
            for (; iVar23 <= (int)uVar11; uVar11 = uVar11 - iVar23) {
            }
            for (; (int)uVar11 < 0; uVar11 = uVar11 + iVar23) {
            }
            for (; iVar1 <= (int)uVar12; uVar12 = uVar12 - iVar1) {
            }
            for (; (int)uVar12 < 0; uVar12 = uVar12 + iVar1) {
            }
            for (; iVar23 <= (int)uVar14; uVar14 = uVar14 - iVar23) {
            }
            for (; (int)uVar14 < 0; uVar14 = uVar14 + iVar23) {
            }
            for (; iVar1 <= (int)uVar9; uVar9 = uVar9 - iVar1) {
            }
            for (; (int)uVar9 < 0; uVar9 = uVar9 + iVar1) {
            }
          }
          else if (iVar2 == 2) {
            if ((int)uVar11 < 0) {
              uVar11 = 0;
            }
            else if (iVar23 <= (int)uVar11) {
              uVar11 = iVar23 - 1;
            }
            if ((int)uVar12 < 0) {
              uVar12 = 0;
            }
            else if (iVar1 <= (int)uVar12) {
              uVar12 = iVar1 - 1;
            }
            if ((int)uVar14 < 0) {
              uVar14 = 0;
            }
            else if (iVar23 <= (int)uVar14) {
              uVar14 = iVar23 - 1;
            }
            if ((int)uVar9 < 0) {
              uVar9 = 0;
            }
            else if (iVar1 <= (int)uVar9) {
              uVar9 = iVar1 - 1;
            }
          }
          else {
            iVar2 = iVar23 * 2;
            if ((int)uVar11 < 0) {
              iVar4 = 0;
              if (iVar2 != 0) {
                iVar4 = (int)~uVar11 / iVar2;
              }
              uVar11 = (iVar2 - (~uVar11 - iVar4 * iVar2)) - 1;
            }
            else {
              iVar4 = 0;
              if (iVar2 != 0) {
                iVar4 = (int)uVar11 / iVar2;
              }
              uVar11 = uVar11 - iVar4 * iVar2;
            }
            if (iVar23 <= (int)uVar11) {
              uVar11 = (iVar2 - uVar11) - 1;
            }
            iVar4 = iVar1 * 2;
            if ((int)uVar12 < 0) {
              iVar5 = 0;
              if (iVar4 != 0) {
                iVar5 = (int)~uVar12 / iVar4;
              }
              uVar12 = (iVar4 - (~uVar12 - iVar5 * iVar4)) - 1;
            }
            else {
              iVar5 = 0;
              if (iVar4 != 0) {
                iVar5 = (int)uVar12 / iVar4;
              }
              uVar12 = uVar12 - iVar5 * iVar4;
            }
            if (iVar1 <= (int)uVar12) {
              uVar12 = (iVar4 - uVar12) - 1;
            }
            if ((int)uVar14 < 0) {
              iVar5 = 0;
              if (iVar2 != 0) {
                iVar5 = (int)~uVar14 / iVar2;
              }
              uVar14 = (iVar2 - (~uVar14 - iVar5 * iVar2)) - 1;
            }
            else {
              iVar5 = 0;
              if (iVar2 != 0) {
                iVar5 = (int)uVar14 / iVar2;
              }
              uVar14 = uVar14 - iVar5 * iVar2;
            }
            if (iVar23 <= (int)uVar14) {
              uVar14 = (iVar2 - uVar14) - 1;
            }
            if ((int)uVar9 < 0) {
              iVar23 = 0;
              if (iVar4 != 0) {
                iVar23 = (int)~uVar9 / iVar4;
              }
              uVar9 = (iVar4 - (~uVar9 - iVar23 * iVar4)) - 1;
            }
            else {
              iVar23 = 0;
              if (iVar4 != 0) {
                iVar23 = (int)uVar9 / iVar4;
              }
              uVar9 = uVar9 - iVar23 * iVar4;
            }
            if (iVar1 <= (int)uVar9) {
              uVar9 = (iVar4 - uVar9) - 1;
            }
          }
          uVar13 = (**(code **)(lVar30 + 200))(lVar30,uVar11,uVar12);
          lVar18 = *(long *)(lVar30 + 0x58);
          if (lVar18 != 0) {
            iVar23 = uVar11 - *(int *)(lVar30 + 0x60);
            if ((((iVar23 < 0) || (*(int *)(lVar18 + 0xa0) <= iVar23)) ||
                (iVar23 = uVar12 - *(int *)(lVar30 + 100), iVar23 < 0)) ||
               (*(int *)(lVar18 + 0xa4) <= iVar23)) {
              uVar10 = 0;
            }
            else {
              (**(code **)(lVar18 + 200))();
              uVar10 = extraout_var_00 & 0xff;
            }
            uVar13 = uVar13 & 0xffffff | uVar10 << 0x18;
          }
          uVar24 = (ulong)uVar13;
          uVar13 = (**(code **)(lVar30 + 200))(lVar30,uVar11,uVar9);
          lVar18 = *(long *)(lVar30 + 0x58);
          if (lVar18 != 0) {
            iVar23 = uVar11 - *(int *)(lVar30 + 0x60);
            if (((iVar23 < 0) || (*(int *)(lVar18 + 0xa0) <= iVar23)) ||
               ((iVar23 = uVar9 - *(int *)(lVar30 + 100), iVar23 < 0 ||
                (*(int *)(lVar18 + 0xa4) <= iVar23)))) {
              uVar11 = 0;
            }
            else {
              (**(code **)(lVar18 + 200))();
              uVar11 = extraout_var_01 & 0xff;
            }
            uVar13 = uVar13 & 0xffffff | uVar11 << 0x18;
          }
          uVar29 = (ulong)uVar13;
          uVar11 = (**(code **)(lVar30 + 200))(lVar30,uVar14,uVar12);
          uVar27 = (ulong)uVar11;
          lVar18 = *(long *)(lVar30 + 0x58);
          if (lVar18 != 0) {
            iVar23 = uVar14 - *(int *)(lVar30 + 0x60);
            if (((iVar23 < 0) || (*(int *)(lVar18 + 0xa0) <= iVar23)) ||
               ((iVar23 = uVar12 - *(int *)(lVar30 + 100), iVar23 < 0 ||
                (*(int *)(lVar18 + 0xa4) <= iVar23)))) {
              uVar12 = 0;
            }
            else {
              (**(code **)(lVar18 + 200))();
              uVar12 = extraout_var_02 & 0xff;
            }
            uVar27 = (ulong)(uVar11 & 0xffffff | uVar12 << 0x18);
          }
LAB_00112d78:
          uVar11 = (**(code **)(lVar30 + 200))(lVar30,uVar14,uVar9);
          uVar17 = (ulong)uVar11;
          lVar18 = *(long *)(lVar30 + 0x58);
          if (lVar18 != 0) {
            iVar23 = uVar14 - *(int *)(lVar30 + 0x60);
            if ((((iVar23 < 0) || (*(int *)(lVar18 + 0xa0) <= iVar23)) ||
                (iVar23 = uVar9 - *(int *)(lVar30 + 100), iVar23 < 0)) ||
               (*(int *)(lVar18 + 0xa4) <= iVar23)) {
              uVar14 = 0;
            }
            else {
              (**(code **)(lVar18 + 200))();
              uVar14 = extraout_var_03 & 0xff;
            }
            uVar17 = (ulong)(uVar11 & 0xffffff | uVar14 << 0x18);
          }
        }
LAB_00112dd8:
        uVar14 = iVar21 + -0x8000 >> 9 & 0x7f;
        iVar23 = uVar14 * 2;
        uVar9 = iVar22 + -0x8000 >> 9 & 0x7f;
        iVar1 = uVar9 * 2;
        iVar21 = uVar9 * -2 + 0x100;
        iVar22 = uVar14 * -2 + 0x100;
        lVar19 = (long)(iVar23 * iVar1);
        lVar25 = (long)(iVar1 * iVar22);
        lVar20 = (long)(iVar23 * iVar21);
        lVar26 = (long)(iVar21 * iVar22);
        lVar18 = ((uVar29 & 0xff0000) << 0x10 | uVar29 & 0xff00) * lVar25 +
                 ((uVar17 & 0xff0000) << 0x10 | uVar17 & 0xff00) * lVar19 +
                 ((uVar27 & 0xff0000) << 0x10 | uVar27 & 0xff00) * lVar20 +
                 ((uVar24 & 0xff0000) << 0x10 | uVar24 & 0xff00) * lVar26;
        uVar14 = (uint)((ulong)lVar18 >> 0x20) & 0xff0000 |
                 (uint)((uVar29 & 0xffffffffff0000ff) * lVar25 +
                        (uVar17 & 0xffffffffff0000ff) * lVar19 +
                        (uVar27 & 0xffffffffff0000ff) * lVar20 +
                        (uVar24 & 0xffffffffff0000ff) * lVar26 >> 0x10) & 0xff0000ff |
                 (uint)((ulong)lVar18 >> 0x10) & 0xff00;
        break;
      case 5:
        local_48 = *(int **)(lVar30 + 0x48);
        iVar2 = *(int *)(lVar30 + 0x40);
        iVar23 = *(int *)(lVar30 + 0xa0);
        iVar1 = *(int *)(lVar30 + 0xa4);
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        iVar4 = iVar23 * 2;
        iVar5 = iVar1 * 2;
        local_28 = 0;
        uVar9 = (iVar21 + -1) - (*local_48 + -0x10000 >> 1) >> 0x10;
        uVar14 = (iVar22 + -1) - (local_48[1] + -0x10000 >> 1) >> 0x10;
        iVar21 = uVar9 + (*local_48 >> 0x10);
        iVar22 = uVar14 + (local_48[1] >> 0x10);
        lVar18 = (ulong)(iVar21 - uVar9) << 2;
        if (iVar21 < (int)uVar9) {
          lVar18 = 0;
        }
        local_48 = local_48 + 2;
        for (; local_30 = local_48, (int)uVar14 < iVar22; uVar14 = uVar14 + 1) {
          for (uVar11 = uVar9; (int)uVar11 < iVar21; uVar11 = uVar11 + 1) {
            iVar3 = *local_30;
            if (iVar3 != 0) {
              if (iVar2 == 0) {
                if (((((int)uVar11 < 0) || (*(int *)(lVar30 + 0xa0) <= (int)uVar11)) ||
                    ((int)uVar14 < 0)) || (*(int *)(lVar30 + 0xa4) <= (int)uVar14)) {
                  uVar24 = 0;
                }
                else {
                  uVar17 = (**(code **)(lVar30 + 200))(lVar30,uVar11,uVar14);
                  uVar24 = uVar17 & 0xffffffff;
                  uVar12 = (uint)uVar17;
                  lVar20 = *(long *)(lVar30 + 0x58);
                  if (lVar20 != 0) {
                    iVar6 = uVar11 - *(int *)(lVar30 + 0x60);
                    if ((-1 < iVar6) && (iVar6 < *(int *)(lVar20 + 0xa0))) {
                      iVar6 = uVar14 - *(int *)(lVar30 + 100);
                      goto LAB_0011338c;
                    }
                    goto LAB_00113548;
                  }
                }
              }
              else {
                if (iVar2 == 1) {
                  for (uVar13 = uVar11; iVar23 <= (int)uVar13; uVar13 = uVar13 - iVar23) {
                  }
                  for (; uVar10 = uVar14, (int)uVar13 < 0; uVar13 = uVar13 + iVar23) {
                  }
                  for (; iVar1 <= (int)uVar10; uVar10 = uVar10 - iVar1) {
                  }
                  for (; (int)uVar10 < 0; uVar10 = uVar10 + iVar1) {
                  }
                }
                else if (iVar2 == 2) {
                  if ((int)uVar11 < 0) {
                    uVar13 = 0;
                  }
                  else {
                    uVar13 = iVar23 - 1;
                    if ((int)uVar11 < iVar23) {
                      uVar13 = uVar11;
                    }
                  }
                  if ((int)uVar14 < 0) {
                    uVar10 = 0;
                  }
                  else {
                    uVar10 = iVar1 - 1;
                    if ((int)uVar14 < iVar1) {
                      uVar10 = uVar14;
                    }
                  }
                }
                else {
                  if ((int)uVar11 < 0) {
                    iVar6 = 0;
                    if (iVar4 != 0) {
                      iVar6 = (int)~uVar11 / iVar4;
                    }
                    uVar13 = (iVar4 - (~uVar11 - iVar6 * iVar4)) - 1;
                  }
                  else {
                    iVar6 = 0;
                    if (iVar4 != 0) {
                      iVar6 = (int)uVar11 / iVar4;
                    }
                    uVar13 = uVar11 - iVar6 * iVar4;
                  }
                  if (iVar23 <= (int)uVar13) {
                    uVar13 = (iVar4 - uVar13) - 1;
                  }
                  if ((int)uVar14 < 0) {
                    iVar6 = 0;
                    if (iVar5 != 0) {
                      iVar6 = (int)~uVar14 / iVar5;
                    }
                    uVar10 = (iVar5 - (~uVar14 - iVar6 * iVar5)) - 1;
                  }
                  else {
                    iVar6 = 0;
                    if (iVar5 != 0) {
                      iVar6 = (int)uVar14 / iVar5;
                    }
                    uVar10 = uVar14 - iVar6 * iVar5;
                  }
                  if (iVar1 <= (int)uVar10) {
                    uVar10 = (iVar5 - uVar10) - 1;
                  }
                }
                uVar17 = (**(code **)(lVar30 + 200))(lVar30,uVar13,uVar10);
                uVar24 = uVar17 & 0xffffffff;
                uVar12 = (uint)uVar17;
                lVar20 = *(long *)(lVar30 + 0x58);
                if (lVar20 != 0) {
                  iVar6 = uVar13 - *(int *)(lVar30 + 0x60);
                  if ((iVar6 < 0) || (*(int *)(lVar20 + 0xa0) <= iVar6)) {
LAB_00113548:
                    uVar13 = 0;
                  }
                  else {
                    iVar6 = uVar10 - *(int *)(lVar30 + 100);
LAB_0011338c:
                    if ((iVar6 < 0) || (*(int *)(lVar20 + 0xa4) <= iVar6)) goto LAB_00113548;
                    (**(code **)(lVar20 + 200))();
                    uVar13 = extraout_var_06 & 0xff;
                  }
                  uVar24 = (ulong)(uVar12 & 0xffffff | uVar13 << 0x18);
                }
              }
              local_28 = local_28 + ((uint)(uVar24 >> 0x10) & 0xff) * iVar3;
              local_34 = local_34 + ((uint)(uVar24 >> 8) & 0xff) * iVar3;
              local_38 = local_38 + ((uint)uVar24 & 0xff) * iVar3;
              local_3c = local_3c + ((uint)uVar24 >> 0x18) * iVar3;
            }
            local_30 = local_30 + 1;
          }
          local_48 = (int *)((long)local_48 + lVar18);
        }
        iVar21 = local_3c + 0x8000 >> 0x10;
        if (0xff < iVar21) {
          iVar21 = 0xff;
        }
        iVar22 = local_28 + 0x8000 >> 0x10;
        if (iVar21 < 0) {
          iVar21 = 0;
        }
        if (0xff < iVar22) {
          iVar22 = 0xff;
        }
        iVar23 = local_34 + 0x8000 >> 0x10;
        if (iVar22 < 0) {
          iVar22 = 0;
        }
        if (0xff < iVar23) {
          iVar23 = 0xff;
        }
        uVar14 = local_38 + 0x8000 >> 0x10;
        if (iVar23 < 0) {
          iVar23 = 0;
        }
        if (0xff < (int)uVar14) {
          uVar14 = 0xff;
        }
        if ((int)uVar14 < 0) {
          uVar14 = 0;
        }
        uVar14 = iVar22 << 0x10 | iVar21 << 0x18 | uVar14 | iVar23 << 8;
        break;
      case 6:
        uVar14 = FUN_00112348(lVar30,lVar18,lVar20,FUN_001126d4);
        break;
      default:
switchD_001129e8_default:
        uVar14 = 0;
      }
      *(uint *)(lVar15 + (-(uVar28 >> 0x1f) & 0xfffffffc00000000 | uVar28 << 2)) = uVar14;
    }
    uVar28 = (ulong)((int)uVar28 + 1);
    local_18 = local_18 + local_40;
    local_1c = local_1c + local_4c;
    iVar8 = iVar8 + local_50;
  } while( true );
}

