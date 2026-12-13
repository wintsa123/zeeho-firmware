// 功能：功能未能确认；可见对 FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00142f98
// address: 0x142f98
// body: available
// range: 0x142f98-0x1433bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00142f98(int *param_1,long param_2,int param_3,long param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  int *piVar16;
  
  if (((uint)param_1[6] >> 3 & 1) != 0) {
    return;
  }
  lVar7 = param_2 + (long)param_3 * 0x198;
  uVar2 = *(undefined8 *)(lVar7 + 400);
  lVar7 = *(long *)(lVar7 + 0x198);
  lVar8 = FT_MulFix((long)*param_1,uVar2);
  uVar12 = lVar8 + lVar7;
  uVar9 = FT_MulFix((long)param_1[1],uVar2);
  if (param_3 == 0) {
    if (*(char *)(param_4 + 0xcc) != '\0') {
      cVar4 = *(char *)(param_4 + 0xce);
LAB_00143054:
      bVar6 = cVar4 != '\0';
LAB_0014305c:
      *(ulong *)(param_1 + 4) = uVar9;
      if (param_3 == 1) {
        lVar7 = param_2 + 0x340;
        iVar1 = *param_1;
        lVar8 = lVar7 + (ulong)*(uint *)(param_2 + 0x338) * 0x30;
        for (; lVar7 != lVar8; lVar7 = lVar7 + 0x30) {
          iVar5 = (iVar1 + param_1[1]) - *(int *)(lVar7 + 0xc);
          if (iVar5 < -*(int *)(param_2 + 0xf68)) break;
          if (iVar1 + param_1[1] <= *(int *)(param_2 + 0xf68) + *(int *)(lVar7 + 8)) {
            if ((*(char *)(param_2 + 0xf6c) != '\0') || (iVar5 <= *(int *)(param_2 + 0xf64))) {
              lVar7 = *(long *)(lVar7 + 0x10);
              uVar15 = 1;
              goto LAB_001430e8;
            }
            break;
          }
        }
        lVar7 = 0;
        uVar15 = 0;
LAB_001430e8:
        lVar8 = param_2 + (ulong)*(uint *)(param_2 + 0x640) * 0x30 + 0x618;
        lVar11 = lVar8 + (ulong)*(uint *)(param_2 + 0x640) * -0x30;
        for (; lVar8 != lVar11; lVar8 = lVar8 + -0x30) {
          iVar5 = *(int *)(lVar8 + 8) - iVar1;
          if (iVar5 < -*(int *)(param_2 + 0xf68)) break;
          if (*(int *)(lVar8 + 0xc) - *(int *)(param_2 + 0xf68) <= iVar1) {
            if ((*(char *)(param_2 + 0xf6c) != '\0') || (iVar5 < *(int *)(param_2 + 0xf64))) {
              lVar8 = *(long *)(lVar8 + 0x10);
              uVar15 = uVar15 | 2;
              goto LAB_00143160;
            }
            break;
          }
        }
        lVar8 = 0;
LAB_00143160:
        if (uVar15 == 2) {
          *(long *)(param_1 + 2) = lVar8;
        }
        else if (uVar15 == 3) {
          *(long *)(param_1 + 2) = lVar8;
          *(long *)(param_1 + 4) = lVar7 - lVar8;
        }
        else {
          if (uVar15 != 1) goto LAB_001431e4;
          *(ulong *)(param_1 + 2) = lVar7 - uVar9;
        }
      }
      else {
        lVar7 = 0;
LAB_001431e4:
        piVar16 = *(int **)(param_1 + 8);
        lVar8 = (long)uVar9 >> 1;
        if (piVar16 != (int *)0x0) {
          if (((uint)piVar16[6] >> 3 & 1) == 0) {
            FUN_00142f98(piVar16,param_2,param_3,param_4);
          }
          lVar11 = *(long *)(piVar16 + 2);
          lVar3 = *(long *)(piVar16 + 4);
          lVar10 = FT_MulFix((long)(*param_1 + (param_1[1] >> 1)) -
                             (long)(*piVar16 + (piVar16[1] >> 1)),uVar2);
          uVar12 = (lVar11 + (lVar3 >> 1) + lVar10) - lVar8;
        }
        *(ulong *)(param_1 + 2) = uVar12;
        *(ulong *)(param_1 + 4) = uVar9;
        if (*(char *)(param_4 + 0xd0) != '\0') {
          if ((long)uVar9 < 0x41) {
            if ((long)uVar9 < 0x20) {
              uVar13 = uVar12 + 0x20 & 0xffffffffffffffc0;
              if ((long)uVar9 < 1) {
                uVar12 = uVar13;
              }
              else {
                lVar11 = uVar13 - uVar12;
                lVar8 = -lVar11;
                if (-1 < lVar11) {
                  lVar8 = lVar11;
                }
                uVar14 = uVar12 + uVar9 + 0x20 & 0xffffffffffffffc0;
                lVar3 = uVar14 - (uVar12 + uVar9);
                lVar11 = -lVar3;
                if (-1 < lVar3) {
                  lVar11 = lVar3;
                }
                if (lVar8 <= lVar11) {
                  uVar14 = uVar13;
                }
                uVar12 = uVar14;
              }
            }
            else {
              uVar9 = 0x40;
              uVar12 = uVar12 + lVar8 & 0xffffffffffffffc0;
            }
          }
          else {
            uVar13 = *(ulong *)(param_2 + (long)param_3 * 0x198 + 0x18);
            lVar11 = uVar9 - uVar13;
            lVar8 = -lVar11;
            if (-1 < lVar11) {
              lVar8 = lVar11;
            }
            if (lVar8 < 0x28) {
              if (0x2f < (long)uVar13) {
                uVar9 = uVar13;
                goto LAB_00143308;
              }
              uVar9 = 0x30;
            }
            else {
LAB_00143308:
              if (0xbf < (long)uVar9) {
                uVar9 = uVar9 + 0x20 & 0xffffffffffffffc0;
                goto LAB_00143268;
              }
            }
            uVar13 = uVar9 & 0x3f;
            if (9 < uVar13) {
              if (uVar13 < 0x20) {
                uVar9 = (uVar9 & 0xffffffffffffffc0) + 10;
              }
              else if (uVar13 < 0x36) {
                uVar9 = (uVar9 & 0xffffffffffffffc0) + 0x36;
              }
            }
          }
        }
LAB_00143268:
        lVar11 = (uVar12 + 0x20 & 0xffffffffffffffc0) - uVar12;
        lVar8 = -lVar11;
        if (-1 < lVar11) {
          lVar8 = lVar11;
        }
        lVar10 = ((uVar12 + uVar9 + 0x20 & 0xffffffffffffffc0) - uVar12) - uVar9;
        uVar15 = 0;
        lVar3 = -lVar10;
        if (-1 < lVar10) {
          lVar3 = lVar10;
        }
        if (lVar8 <= lVar3) {
          lVar10 = lVar11;
        }
        *(ulong *)(param_1 + 2) = uVar12 + lVar10;
        *(ulong *)(param_1 + 4) = uVar9;
      }
      if (!bVar6) goto LAB_00143010;
      if (*(long *)(param_1 + 4) < 0x40) {
        if (uVar15 != 2) {
          if (uVar15 == 3) goto LAB_00143010;
          uVar9 = 0x40;
          if (uVar15 != 1) {
            param_1[4] = 0x40;
            param_1[5] = 0;
LAB_00143370:
            uVar12 = (*(long *)(param_1 + 2) + ((long)uVar9 >> 1) & 0xffffffffffffffc0U) + 0x20;
            goto LAB_0014337c;
          }
          goto LAB_001431b0;
        }
        uVar9 = 0x40;
      }
      else {
        uVar12 = *(long *)(param_1 + 4) + 0x20;
        uVar9 = uVar12 & 0xffffffffffffffc0;
        if (uVar15 != 2) {
          if (uVar15 == 3) goto LAB_00143010;
          if (uVar15 != 1) {
            *(ulong *)(param_1 + 4) = uVar9;
            if (((uint)uVar12 >> 6 & 1) != 0) goto LAB_00143370;
            uVar12 = *(long *)(param_1 + 2) + ((long)uVar9 >> 1) + 0x20U & 0xffffffffffffffc0;
LAB_0014337c:
            *(ulong *)(param_1 + 2) = uVar12 - ((long)uVar9 >> 1);
            goto LAB_00143010;
          }
LAB_001431b0:
          *(ulong *)(param_1 + 2) = lVar7 - uVar9;
        }
      }
      *(ulong *)(param_1 + 4) = uVar9;
      goto LAB_00143010;
    }
  }
  else {
    if (param_3 != 1) {
      bVar6 = false;
      goto LAB_0014305c;
    }
    if (*(char *)(param_4 + 0xcd) != '\0') {
      cVar4 = *(char *)(param_4 + 0xcf);
      goto LAB_00143054;
    }
  }
  *(ulong *)(param_1 + 2) = uVar12;
  *(ulong *)(param_1 + 4) = uVar9;
LAB_00143010:
  param_1[6] = param_1[6] | 8;
  return;
}

