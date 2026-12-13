// 功能：功能未能确认；可见对 alib_calloc、AudioOGG_book_maptype1_quantvals 的调用。
// rea decompile_all
// name: AudioOGG_book_unquantize
// address: 0x1088e0
// body: available
// range: 0x1088e0-0x108a53 inclusive
// range: 0x108a58-0x108c4b inclusive
// range: 0x108c50-0x108c83 inclusive
// range: 0x108c88-0x108d4b inclusive
// range: 0x108d50-0x108d5b inclusive
// range: 0x108d60-0x108f6b inclusive
// range: 0x108f70-0x108fd3 inclusive
// range: 0x108fd8-0x109003 inclusive
// range: 0x109008-0x10906b inclusive
// range: 0x109070-0x10907b inclusive
// range: 0x109080-0x10908f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long AudioOGG_book_unquantize(int *param_1,int param_2,long param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  void *__ptr;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  int iVar17;
  uint uVar18;
  int local_3c;
  long local_38;
  int local_20;
  uint local_1c;
  int local_10;
  
  if (1 < param_1[4] - 1U) {
    return 0;
  }
  uVar18 = param_1[5];
  uVar15 = uVar18 & 0x1fffff;
  local_10 = -9999;
  if ((uVar18 & 0x1fffff) != 0) {
    local_10 = (uVar18 >> 0x15 & 0x3ff) - 0x314;
    do {
      uVar6 = uVar15;
      local_10 = local_10 + -1;
      uVar15 = uVar6 * 2;
    } while (((uVar6 & 0x7fffffff) >> 0x1d & 1) == 0);
    uVar15 = uVar6 * -2;
    if (-1 < (int)uVar18) {
      uVar15 = uVar6 * 2;
    }
  }
  uVar18 = param_1[6];
  local_20 = -9999;
  local_1c = uVar18 & 0x1fffff;
  if ((uVar18 & 0x1fffff) != 0) {
    local_20 = (uVar18 >> 0x15 & 0x3ff) - 0x314;
    uVar6 = local_1c;
    do {
      local_1c = uVar6;
      uVar6 = local_1c * 2;
      local_20 = local_20 + -1;
    } while (((local_1c & 0x7fffffff) >> 0x1d & 1) == 0);
    local_1c = local_1c * -2;
    if (-1 < (int)uVar18) {
      local_1c = uVar6;
    }
  }
  lVar10 = alib_calloc(param_2 * *param_1,4);
  __ptr = (void *)alib_calloc(param_2 * *param_1,4);
  *param_4 = local_10;
  iVar3 = (int)uVar15 >> 1;
  if (param_1[4] == 1) {
    iVar8 = AudioOGG_book_maptype1_quantvals(param_1);
    iVar11 = param_1[1];
    if (0 < iVar11) {
      iVar7 = *param_1;
      local_3c = 0;
      local_38 = 0;
      do {
        iVar13 = (int)local_38;
        if ((param_3 == 0) || (*(int *)(*(long *)(param_1 + 2) + local_38 * 4) != 0)) {
          if (0 < iVar7) {
            iVar17 = 1;
            iVar5 = 0;
            uVar18 = 0;
            iVar11 = 0;
            piVar1 = (int *)(param_3 + (long)local_3c * 4);
            do {
              iVar7 = 0;
              if (iVar17 != 0) {
                iVar7 = iVar13 / iVar17;
              }
              iVar9 = 0;
              if (iVar8 != 0) {
                iVar9 = iVar7 / iVar8;
              }
              iVar9 = *(int *)(*(long *)(param_1 + 10) + (long)(iVar7 - iVar9 * iVar8) * 4);
              iVar7 = -iVar9;
              if (-1 < iVar9) {
                iVar7 = iVar9;
              }
              iVar9 = AudioOGG_ilog(iVar7);
              if (local_1c == 0 || iVar7 << (ulong)(-(iVar9 + -0x1f) & 0x1f) == 0) {
                if (uVar15 == 0) {
                  iVar7 = iVar5;
                  if (uVar18 == 0) {
                    iVar7 = 0;
                  }
                  uVar6 = uVar18;
                }
                else {
LAB_00108f70:
                  iVar7 = local_10;
                  uVar6 = uVar15;
LAB_00108f78:
                  if (uVar18 != 0) goto LAB_00108f7c;
                }
LAB_00108df0:
                if (param_1[8] != 0) {
                  uVar18 = uVar6;
                  iVar5 = iVar7;
                }
                if (param_3 == 0) goto LAB_00108f4c;
LAB_00108e08:
                *(uint *)(lVar10 + (long)(iVar11 + *piVar1 * *param_1) * 4) = uVar6;
                *(int *)((long)__ptr + (long)(iVar11 + *piVar1 * *param_1) * 4) = iVar7;
              }
              else {
                iVar9 = local_20 + iVar9 + -0x1f;
                iVar7 = iVar9 + 0x20;
                uVar6 = MULT32(local_1c);
                if (uVar15 != 0) {
                  if (uVar6 == 0) goto LAB_00108f70;
                  if (iVar7 < local_10) {
                    iVar9 = local_10 + 1;
                    uVar2 = (local_10 - iVar7) + 1;
                    iVar12 = iVar3;
                    if ((int)uVar2 < 0x20) {
                      iVar14 = (int)((1 << (ulong)(local_10 - iVar7 & 0x1f)) + uVar6) >>
                               (uVar2 & 0x1f);
                    }
                    else {
                      iVar14 = 0;
                    }
                  }
                  else {
                    iVar14 = (int)uVar6 >> 1;
                    iVar9 = iVar9 + 0x21;
                    uVar6 = (iVar7 - local_10) + 1;
                    iVar12 = 0;
                    if ((int)uVar6 < 0x20) {
                      iVar12 = (int)((1 << (ulong)(iVar7 - local_10 & 0x1f)) + uVar15) >>
                               (uVar6 & 0x1f);
                    }
                  }
                  uVar6 = iVar12 + iVar14;
                  iVar7 = iVar9;
                  if ((uVar6 & 0xc0000000) != 0xc0000000 && (uVar6 & 0xc0000000) != 0)
                  goto LAB_00108f78;
                  iVar7 = iVar9 + -1;
                  uVar6 = uVar6 * 2;
                }
                if (uVar18 == 0) goto LAB_00108df0;
                if (uVar6 != 0) {
LAB_00108f7c:
                  if (iVar7 < iVar5) {
                    uVar4 = iVar5 - iVar7;
                    iVar14 = (int)uVar18 >> 1;
                    uVar2 = uVar4 + 1;
                    iVar7 = iVar5 + 1;
                    iVar9 = 0;
                    if ((int)uVar2 < 0x20) {
                      iVar9 = (int)((1 << (ulong)(uVar4 & 0x1f)) + uVar6) >> (uVar2 & 0x1f);
                    }
                  }
                  else {
                    iVar9 = (int)uVar6 >> 1;
                    uVar2 = iVar7 - iVar5;
                    uVar6 = uVar2 + 1;
                    iVar7 = iVar7 + 1;
                    iVar14 = 0;
                    if ((int)uVar6 < 0x20) {
                      iVar14 = (int)((1 << (ulong)(uVar2 & 0x1f)) + uVar18) >> (uVar6 & 0x1f);
                    }
                  }
                  uVar6 = iVar14 + iVar9;
                  if ((uVar6 & 0xc0000000) == 0xc0000000 || (uVar6 & 0xc0000000) == 0) {
                    iVar7 = iVar7 + -1;
                    uVar6 = uVar6 * 2;
                  }
                  goto LAB_00108df0;
                }
                iVar7 = iVar5;
                uVar6 = uVar18;
                if (param_3 != 0) goto LAB_00108e08;
LAB_00108f4c:
                *(uint *)(lVar10 + (long)(iVar11 + local_3c * *param_1) * 4) = uVar6;
                *(int *)((long)__ptr + (long)(iVar11 + local_3c * *param_1) * 4) = iVar7;
              }
              if (*param_4 < iVar7) {
                *param_4 = iVar7;
              }
              iVar7 = *param_1;
              iVar11 = iVar11 + 1;
              iVar17 = iVar17 * iVar8;
            } while (iVar11 < iVar7);
            iVar11 = param_1[1];
          }
          local_3c = local_3c + 1;
        }
        local_38 = local_38 + 1;
      } while (iVar13 + 1 < iVar11);
      goto LAB_00108bd4;
    }
  }
  else if (param_1[4] == 2) {
    iVar7 = *param_1;
    iVar11 = param_1[1];
    if (0 < iVar11) {
      lVar16 = 0;
      iVar8 = 0;
      do {
        iVar13 = (int)lVar16;
        if ((param_3 == 0) || (*(int *)(*(long *)(param_1 + 2) + lVar16 * 4) != 0)) {
          if (0 < iVar7) {
            iVar17 = 0;
            uVar18 = 0;
            iVar11 = 0;
            piVar1 = (int *)(param_3 + (long)iVar8 * 4);
            do {
              iVar5 = *(int *)(*(long *)(param_1 + 10) + (long)(iVar11 + iVar13 * iVar7) * 4);
              iVar7 = -iVar5;
              if (-1 < iVar5) {
                iVar7 = iVar5;
              }
              iVar5 = AudioOGG_ilog(iVar7);
              if (local_1c == 0 || iVar7 << (ulong)(-(iVar5 + -0x1f) & 0x1f) == 0) {
                if (uVar15 == 0) {
                  iVar7 = iVar17;
                  if (uVar18 == 0) {
                    iVar7 = 0;
                  }
                  uVar6 = uVar18;
                }
                else {
LAB_00108c50:
                  iVar7 = local_10;
                  uVar6 = uVar15;
                  if (uVar18 != 0) goto LAB_00108c90;
                }
LAB_00108a68:
                if (param_1[8] != 0) {
                  uVar18 = uVar6;
                  iVar17 = iVar7;
                }
                if (param_3 == 0) goto LAB_00108bb0;
LAB_00108a80:
                *(uint *)(lVar10 + (long)(iVar11 + *piVar1 * *param_1) * 4) = uVar6;
                *(int *)((long)__ptr + (long)(iVar11 + *piVar1 * *param_1) * 4) = iVar7;
              }
              else {
                iVar5 = local_20 + iVar5 + -0x1f;
                iVar7 = iVar5 + 0x20;
                uVar6 = MULT32(local_1c);
                if (uVar15 != 0) {
                  if (uVar6 == 0) goto LAB_00108c50;
                  if (iVar7 < local_10) {
                    uVar4 = local_10 - iVar7;
                    iVar7 = local_10 + 1;
                    uVar2 = uVar4 + 1;
                    iVar5 = iVar3;
                    if ((int)uVar2 < 0x20) {
                      iVar9 = (int)((1 << (ulong)(uVar4 & 0x1f)) + uVar6) >> (uVar2 & 0x1f);
                    }
                    else {
                      iVar9 = 0;
                    }
                  }
                  else {
                    iVar9 = (int)uVar6 >> 1;
                    uVar2 = iVar7 - local_10;
                    iVar7 = iVar5 + 0x21;
                    uVar6 = uVar2 + 1;
                    iVar5 = 0;
                    if ((int)uVar6 < 0x20) {
                      iVar5 = (int)((1 << (ulong)(uVar2 & 0x1f)) + uVar15) >> (uVar6 & 0x1f);
                    }
                  }
                  uVar6 = iVar5 + iVar9;
                  if ((uVar6 & 0xc0000000) == 0xc0000000 || (uVar6 & 0xc0000000) == 0) {
                    iVar7 = iVar7 + -1;
                    uVar6 = uVar6 * 2;
                  }
                }
                if (uVar18 == 0) goto LAB_00108a68;
                if (uVar6 != 0) {
LAB_00108c90:
                  if (iVar7 < iVar17) {
                    iVar14 = (int)uVar18 >> 1;
                    uVar2 = (iVar17 - iVar7) + 1;
                    iVar5 = iVar17 + 1;
                    iVar9 = 0;
                    if ((int)uVar2 < 0x20) {
                      iVar9 = (int)((1 << (ulong)(iVar17 - iVar7 & 0x1f)) + uVar6) >> (uVar2 & 0x1f)
                      ;
                    }
                  }
                  else {
                    iVar9 = (int)uVar6 >> 1;
                    uVar6 = (iVar7 - iVar17) + 1;
                    iVar5 = iVar7 + 1;
                    iVar14 = 0;
                    if ((int)uVar6 < 0x20) {
                      iVar14 = (int)((1 << (ulong)(iVar7 - iVar17 & 0x1f)) + uVar18) >>
                               (uVar6 & 0x1f);
                    }
                  }
                  uVar6 = iVar14 + iVar9;
                  iVar7 = iVar5;
                  if ((uVar6 & 0xc0000000) == 0xc0000000 || (uVar6 & 0xc0000000) == 0) {
                    iVar7 = iVar5 + -1;
                    uVar6 = uVar6 * 2;
                  }
                  goto LAB_00108a68;
                }
                iVar7 = iVar17;
                uVar6 = uVar18;
                if (param_3 != 0) goto LAB_00108a80;
LAB_00108bb0:
                *(uint *)(lVar10 + (long)(iVar11 + iVar8 * *param_1) * 4) = uVar6;
                *(int *)((long)__ptr + (long)(iVar11 + iVar8 * *param_1) * 4) = iVar7;
              }
              if (*param_4 < iVar7) {
                *param_4 = iVar7;
              }
              iVar7 = *param_1;
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar7);
            iVar11 = param_1[1];
          }
          iVar8 = iVar8 + 1;
        }
        lVar16 = lVar16 + 1;
      } while (iVar13 + 1 < iVar11);
    }
    goto LAB_00108bd4;
  }
  iVar7 = *param_1;
LAB_00108bd4:
  lVar16 = 0;
  if (0 < param_2 * iVar7) {
    do {
      iVar3 = *(int *)((long)__ptr + lVar16 * 4);
      iVar11 = (int)lVar16;
      if (iVar3 < *param_4) {
        *(int *)(lVar10 + lVar16 * 4) = *(int *)(lVar10 + lVar16 * 4) >> (*param_4 - iVar3 & 0x1fU);
        iVar7 = *param_1;
      }
      lVar16 = lVar16 + 1;
    } while (iVar11 + 1 < param_2 * iVar7);
  }
  free(__ptr);
  return lVar10;
}

