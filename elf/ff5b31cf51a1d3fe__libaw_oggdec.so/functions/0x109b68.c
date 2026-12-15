// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x3c 处的操作。
// rea decompile_all
// name: AudioOGGaw_v_synthesis_blockin
// address: 0x109b68
// body: available
// range: 0x109b68-0x109f2b inclusive
// range: 0x109f30-0x10a01b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioOGGaw_v_synthesis_blockin(long param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  int *piVar23;
  ulong uVar24;
  long lVar25;
  uint uVar26;
  uint uVar27;
  
  iVar16 = *(int *)(param_1 + 0x28);
  lVar18 = *(long *)(param_1 + 8);
  lVar25 = *(long *)(param_1 + 0x58);
  piVar23 = *(int **)(lVar18 + 0x20);
  if (iVar16 < *(int *)(param_1 + 0x24) && iVar16 != -1) {
    return 0xffffff7d;
  }
  iVar9 = *(int *)((long)param_2 + 0x3c);
  iVar8 = *(int *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(int *)(param_1 + 0x34) = iVar8;
  *(int *)(param_1 + 0x38) = iVar9;
  lVar14 = param_2[0xb];
  if ((*(long *)(param_1 + 0x50) == -1) || (*(long *)(param_1 + 0x50) + 1 != lVar14)) {
    *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
    *(undefined8 *)(lVar25 + 0x20) = 0xffffffffffffffff;
  }
  lVar19 = *param_2;
  *(long *)(param_1 + 0x50) = lVar14;
  if (lVar19 == 0) {
LAB_00109dc0:
    lVar18 = *(long *)(lVar25 + 0x20);
    if (lVar18 != -1) goto LAB_00109dcc;
LAB_00109f90:
    *(undefined8 *)(lVar25 + 0x20) = 0;
  }
  else {
    uVar2 = piVar23[iVar9] / 2;
    iVar6 = *piVar23;
    iVar7 = piVar23[1];
    uVar3 = iVar6 / 2;
    uVar4 = iVar7 / 2;
    if (*(int *)(param_1 + 0x40) == 0) {
      uVar26 = uVar4;
      if (0 < *(int *)(lVar18 + 4)) {
        lVar14 = (long)(int)uVar4;
        uVar22 = 0;
        uVar27 = 0;
LAB_00109c2c:
        iVar16 = iVar7 + 3;
        if (-1 < iVar7) {
          iVar16 = iVar7;
        }
        iVar7 = iVar6 + 3;
        if (-1 < iVar6) {
          iVar7 = iVar6;
        }
        uVar5 = uVar3;
        if ((int)uVar3 < 0) {
          uVar5 = 0;
        }
        uVar24 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
        lVar17 = 0;
        iVar6 = (iVar7 >> 2) + (iVar16 >> 2);
        lVar20 = *(long *)(param_1 + 0x10);
        lVar12 = (long)(iVar16 >> 2) - (long)(iVar7 >> 2);
        lVar21 = lVar14 * 4;
        if (iVar8 == 0) goto LAB_00109d10;
        do {
          if (iVar9 == 0) {
            lVar13 = *(long *)(lVar20 + lVar17 * 8);
            lVar15 = *(long *)(lVar19 + lVar17 * 8);
            if (0 < (int)uVar3) {
              lVar1 = lVar13 + (lVar12 + lVar14) * 4;
              lVar10 = 0;
              do {
                *(int *)(lVar1 + lVar10 * 4) =
                     *(int *)(lVar1 + lVar10 * 4) + *(int *)(lVar15 + lVar10 * 4);
                lVar10 = lVar10 + 1;
              } while ((int)lVar10 < (int)uVar3);
            }
          }
          else {
            lVar13 = *(long *)(lVar20 + lVar17 * 8);
            lVar15 = *(long *)(lVar19 + lVar17 * 8);
            if (0 < (int)uVar4) {
              lVar10 = 0;
              do {
                *(int *)(lVar13 + lVar21 + lVar10 * 4) =
                     *(int *)(lVar13 + lVar21 + lVar10 * 4) + *(int *)(lVar15 + lVar10 * 4);
                lVar10 = lVar10 + 1;
              } while ((int)lVar10 < (int)uVar4);
            }
          }
          while( true ) {
            if (0 < (int)uVar2) {
              lVar10 = 0;
              do {
                *(undefined4 *)(lVar13 + uVar22 + lVar10 * 4) =
                     *(undefined4 *)
                      (lVar15 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2) +
                      lVar10 * 4);
                lVar10 = lVar10 + 1;
              } while ((int)lVar10 < (int)uVar2);
            }
            iVar16 = (int)lVar17;
            lVar17 = lVar17 + 1;
            if (*(int *)(lVar18 + 4) <= iVar16 + 1) {
              iVar16 = *(int *)(param_1 + 0x28);
              if (*(int *)(param_1 + 0x40) == 0) goto LAB_00109d80;
              *(undefined4 *)(param_1 + 0x40) = 0;
              uVar4 = uVar27;
              goto joined_r0x00109d88;
            }
            iVar9 = *(int *)(param_1 + 0x38);
            if (*(int *)(param_1 + 0x34) != 0) break;
LAB_00109d10:
            lVar13 = *(long *)(lVar20 + lVar17 * 8);
            lVar15 = *(long *)(lVar19 + lVar17 * 8);
            if (iVar9 == 0) {
              if (0 < (int)uVar3) {
                lVar10 = 0;
                do {
                  *(int *)(lVar13 + lVar21 + lVar10 * 4) =
                       *(int *)(lVar13 + lVar21 + lVar10 * 4) + *(int *)(lVar15 + lVar10 * 4);
                  lVar10 = lVar10 + 1;
                } while ((int)lVar10 < (int)uVar3);
              }
            }
            else {
              lVar10 = lVar13 + lVar21;
              lVar1 = lVar15 + lVar12 * 4;
              if (0 < (int)uVar3) {
                lVar11 = 0;
                do {
                  *(int *)(lVar10 + lVar11 * 4) =
                       *(int *)(lVar10 + lVar11 * 4) + *(int *)(lVar1 + lVar11 * 4);
                  lVar11 = lVar11 + 1;
                } while ((int)lVar11 < (int)uVar3);
              }
              if ((int)uVar5 < iVar6) {
                lVar11 = 0;
                do {
                  *(undefined4 *)(lVar10 + uVar24 + lVar11) =
                       *(undefined4 *)(lVar1 + uVar24 + lVar11);
                  lVar11 = lVar11 + 4;
                } while (lVar11 != ((ulong)((iVar6 + -1) - uVar5) + 1) * 4);
              }
            }
          }
        } while( true );
      }
      uVar27 = 0;
LAB_00109d80:
      *(uint *)(param_1 + 0x40) = uVar4;
      uVar4 = uVar27;
    }
    else {
      if (0 < *(int *)(lVar18 + 4)) {
        uVar22 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
        lVar14 = 0;
        uVar26 = 0;
        uVar27 = uVar4;
        goto LAB_00109c2c;
      }
      uVar26 = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
joined_r0x00109d88:
    if (iVar16 != -1) {
      iVar9 = piVar23[*(int *)(param_1 + 0x34)];
      iVar8 = piVar23[*(int *)(param_1 + 0x38)];
      iVar16 = iVar9 + 3;
      if (-1 < iVar9) {
        iVar16 = iVar9;
      }
      *(uint *)(param_1 + 0x28) = uVar26;
      iVar9 = iVar8 + 3;
      if (-1 < iVar8) {
        iVar9 = iVar8;
      }
      *(uint *)(param_1 + 0x24) = uVar26 + (iVar16 >> 2) + (iVar9 >> 2);
      goto LAB_00109dc0;
    }
    lVar18 = *(long *)(lVar25 + 0x20);
    *(uint *)(param_1 + 0x24) = uVar4;
    *(uint *)(param_1 + 0x28) = uVar4;
    if (lVar18 == -1) goto LAB_00109f90;
LAB_00109dcc:
    iVar9 = piVar23[*(int *)(param_1 + 0x34)];
    iVar8 = piVar23[*(int *)(param_1 + 0x38)];
    iVar16 = iVar9 + 3;
    if (-1 < iVar9) {
      iVar16 = iVar9;
    }
    iVar9 = iVar8 + 3;
    if (-1 < iVar8) {
      iVar9 = iVar8;
    }
    *(long *)(lVar25 + 0x20) = lVar18 + ((iVar9 >> 2) + (iVar16 >> 2));
  }
  if (*(long *)(param_1 + 0x48) == -1) {
    lVar18 = param_2[10];
    if (lVar18 == -1) goto LAB_00109ed4;
    lVar25 = *(long *)(lVar25 + 0x20);
    iVar16 = *(int *)((long)param_2 + 0x4c);
    *(long *)(param_1 + 0x48) = lVar18;
    if (lVar18 < lVar25) {
      iVar9 = (int)lVar25;
      if (iVar16 == 0) {
        iVar16 = (*(int *)(param_1 + 0x28) + iVar9) - (int)lVar18;
        *(int *)(param_1 + 0x28) = iVar16;
        if (*(int *)(param_1 + 0x24) < iVar16) {
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x24);
          return 0;
        }
        return 0;
      }
      *(int *)(param_1 + 0x24) = (*(int *)(param_1 + 0x24) + (int)lVar18) - iVar9;
      goto LAB_00109e7c;
    }
  }
  else {
    lVar18 = param_2[10];
    iVar9 = piVar23[*(int *)(param_1 + 0x34)];
    iVar8 = piVar23[*(int *)(param_1 + 0x38)];
    iVar16 = iVar9 + 3;
    if (-1 < iVar9) {
      iVar16 = iVar9;
    }
    iVar9 = iVar8 + 3;
    if (-1 < iVar8) {
      iVar9 = iVar8;
    }
    lVar25 = *(long *)(param_1 + 0x48) + (long)((iVar9 >> 2) + (iVar16 >> 2));
    *(long *)(param_1 + 0x48) = lVar25;
    if (lVar25 == lVar18 || lVar18 == -1) {
LAB_00109ed4:
      iVar16 = *(int *)((long)param_2 + 0x4c);
    }
    else {
      iVar16 = *(int *)((long)param_2 + 0x4c);
      if (((lVar18 < lVar25) && (iVar9 = (int)lVar25 - (int)lVar18, iVar9 != 0)) && (iVar16 != 0)) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) - iVar9;
      }
      *(long *)(param_1 + 0x48) = lVar18;
    }
  }
  if (iVar16 == 0) {
    return 0;
  }
LAB_00109e7c:
  *(undefined4 *)(param_1 + 0x30) = 1;
  return 0;
}

