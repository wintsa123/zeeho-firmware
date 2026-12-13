// 功能：功能未能确认；检查条件 param_4 < 0。
// rea decompile_all
// name: QRasterPaintEngine::alphaPenBlt
// address: 0x32a814
// body: available
// range: 0x32a814-0x32af0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::alphaPenBlt(void const*, int, int, int, int, int, int, bool) */

void __thiscall
QRasterPaintEngine::alphaPenBlt
          (QRasterPaintEngine *this,void *param_1,int param_2,int param_3,int param_4,int param_5,
          int param_6,int param_7,bool param_8)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  char cVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  code *pcVar16;
  long lVar17;
  ulong uVar18;
  code *pcVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  int local_810;
  int iStack_80c;
  int local_808;
  int iStack_804;
  short local_800 [3];
  char local_7fa [2042];
  
  lVar10 = FUN_003289a0();
  if (*(long *)(lVar10 + 0x1d8) == 0) {
    return;
  }
  lVar17 = *(long *)(this + 0x18);
  iVar21 = param_6 + param_4;
  iVar15 = param_7 + param_5;
  iVar20 = iVar21 + -1;
  iVar23 = iVar15 + -1;
  lVar25 = *(long *)(lVar17 + 0x210);
  local_810 = param_4;
  iStack_80c = param_5;
  local_808 = iVar20;
  iStack_804 = iVar23;
  lVar11 = FUN_003289b4(lVar17);
  if (lVar11 == 0) {
    iVar13 = *(int *)(lVar25 + 0x20) + -1;
    if (iVar20 < iVar13) {
      iVar13 = iVar20;
    }
    iVar5 = param_4;
    if (param_4 < 0) {
      iVar5 = 0;
    }
    if (iVar13 < iVar5) {
      return;
    }
    iVar13 = *(int *)(lVar25 + 0x24) + -1;
    if (iVar23 < iVar13) {
      iVar13 = iVar23;
    }
    iVar5 = param_5;
    if (param_5 < 0) {
      iVar5 = 0;
    }
    if (iVar13 < iVar5) {
      return;
    }
    if ((((param_4 < 0) || (*(int *)(lVar25 + 0x20) <= iVar20)) || (param_5 < 0)) ||
       ((*(int *)(lVar25 + 0x24) <= iVar23 ||
        (cVar9 = FUN_0032a524(lVar17,&local_810), cVar9 == '\0')))) goto LAB_0032a934;
LAB_0032a9cc:
    pcVar16 = *(code **)(lVar10 + 0x1e0);
    bVar1 = true;
  }
  else {
    iVar4 = *(int *)(lVar11 + 0x20);
    iVar5 = *(int *)(lVar11 + 0x24) + -1;
    iVar13 = iVar4;
    if (iVar4 < param_4) {
      iVar13 = param_4;
    }
    if (iVar20 < iVar5) {
      iVar5 = iVar20;
    }
    if (iVar5 < iVar13) {
      bVar1 = false;
    }
    else {
      iVar20 = *(int *)(lVar11 + 0x2c) + -1;
      if (iVar23 < iVar20) {
        iVar20 = iVar23;
      }
      iVar23 = *(int *)(lVar11 + 0x28);
      if (*(int *)(lVar11 + 0x28) < param_5) {
        iVar23 = param_5;
      }
      bVar1 = iVar23 <= iVar20;
    }
    if ((((*(byte *)(lVar11 + 0x48) >> 1 & 1) != 0) && (iVar4 < param_4)) &&
       ((iVar21 < *(int *)(lVar11 + 0x24) &&
        ((*(int *)(lVar11 + 0x28) < param_5 && (iVar15 < *(int *)(lVar11 + 0x2c))))))) {
      if (!bVar1) {
        return;
      }
      goto LAB_0032a9cc;
    }
    if (!bVar1) {
      return;
    }
LAB_0032a934:
    bVar1 = false;
    pcVar16 = *(code **)(lVar10 + 0x1d8);
  }
  if ((*(byte *)(lVar10 + 0x3fc) >> 6 & 1) == 0) {
LAB_0032aaa8:
    if (param_4 < 0) {
      uVar18 = (ulong)(uint)-param_4;
      param_6 = iVar21;
    }
    else {
      uVar18 = 0;
    }
    if (param_5 < 0) {
      iVar21 = -param_5;
      param_1 = (void *)((long)param_1 + (long)(param_2 * iVar21));
      param_7 = iVar15;
    }
    else {
      iVar21 = 0;
    }
    iVar15 = param_4;
    if (param_4 < 0) {
      iVar15 = 0;
    }
    iVar15 = *(int *)(lVar25 + 0x20) - iVar15;
    if (param_6 < iVar15) {
      iVar15 = param_6;
    }
    if (0 < iVar15) {
      iVar20 = param_5;
      if (param_5 < 0) {
        iVar20 = 0;
      }
      iVar20 = *(int *)(lVar25 + 0x24) - iVar20;
      if (param_7 < iVar20) {
        iVar20 = param_7;
      }
      if (0 < iVar20) {
        uVar3 = (int)uVar18 + iVar15;
        iVar20 = iVar21 + iVar20;
        iVar15 = 0;
        sVar6 = (short)param_4;
        sVar8 = (short)param_5;
        if (param_3 == 1) {
          for (; iVar21 < iVar20; iVar21 = iVar21 + 1) {
            uVar24 = uVar18;
            while (uVar12 = (uint)uVar24, (int)uVar12 < (int)uVar3) {
              uVar22 = uVar12 + 1;
              if ((((uint)*(byte *)((long)param_1 + (long)((int)uVar12 >> 3)) << (ulong)(uVar12 & 7)
                   ) >> 7 & 1) != 0) {
                if (iVar15 == 0x100) {
                  (*pcVar16)(0x100,local_800,lVar10 + 0x1d0);
                  iVar15 = 0;
                }
                lVar11 = (long)iVar15;
                local_800[lVar11 * 4] = (short)uVar24 + sVar6;
                local_800[lVar11 * 4 + 2] = sVar8 + (short)iVar21;
                local_7fa[lVar11 * 8] = -1;
                while ((uVar22 != uVar3 &&
                       ((((uint)*(byte *)((long)param_1 + (long)((int)uVar22 >> 3)) <<
                         (ulong)(uVar22 & 7)) >> 7 & 1) != 0))) {
                  uVar22 = uVar22 + 1;
                }
                iVar15 = iVar15 + 1;
                local_800[lVar11 * 4 + 1] = (short)uVar22 - (short)uVar24;
              }
              uVar24 = (ulong)uVar22;
            }
            param_1 = (void *)((long)param_1 + (long)param_2);
          }
        }
        else if (param_3 == 8) {
          for (; iVar21 < iVar20; iVar21 = iVar21 + 1) {
            uVar24 = uVar18;
            while (iVar23 = (int)uVar24, iVar23 < (int)uVar3) {
              uVar12 = iVar23 + 1;
              if (*(char *)((long)param_1 + (long)iVar23) != '\0') {
                if (iVar15 == 0x100) {
                  (*pcVar16)(0x100,local_800,lVar10 + 0x1d0);
                  iVar15 = 0;
                }
                lVar17 = (long)iVar15;
                cVar9 = *(char *)((long)param_1 + (long)iVar23);
                local_800[lVar17 * 4] = (short)uVar24 + sVar6;
                local_800[lVar17 * 4 + 2] = (short)iVar21 + sVar8;
                local_7fa[lVar17 * 8] = cVar9;
                lVar11 = (long)(int)uVar12;
                do {
                  uVar12 = (uint)lVar11;
                  sVar7 = (short)lVar11;
                  if ((int)uVar3 <= (int)uVar12) break;
                  pcVar2 = (char *)((long)param_1 + lVar11);
                  lVar11 = lVar11 + 1;
                } while (*pcVar2 == cVar9);
                iVar15 = iVar15 + 1;
                local_800[lVar17 * 4 + 1] = sVar7 - (short)uVar24;
              }
              uVar24 = (ulong)uVar12;
            }
            param_1 = (void *)((long)param_1 + (long)param_2);
          }
        }
        else {
          for (; iVar21 < iVar20; iVar21 = iVar21 + 1) {
            uVar24 = uVar18;
            while ((int)uVar24 < (int)uVar3) {
              uVar14 = -(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2;
              uVar12 = (int)uVar24 + 1;
              if ((*(uint *)((long)param_1 + uVar14) & 0xffffff) != 0) {
                if (iVar15 == 0x100) {
                  (*pcVar16)(0x100,local_800,lVar10 + 0x1d0);
                  iVar15 = 0;
                }
                lVar17 = (long)iVar15;
                iVar23 = *(int *)((long)param_1 + uVar14);
                local_800[lVar17 * 4] = (short)uVar24 + sVar6;
                local_800[lVar17 * 4 + 2] = sVar8 + (short)iVar21;
                local_7fa[lVar17 * 8] = (char)((uint)iVar23 >> 8);
                lVar11 = (long)(int)uVar12;
                do {
                  uVar12 = (uint)lVar11;
                  sVar7 = (short)lVar11;
                  if ((int)uVar3 <= (int)uVar12) break;
                  lVar11 = lVar11 + 1;
                } while (*(int *)((long)param_1 + lVar11 * 4 + -4) == iVar23);
                iVar15 = iVar15 + 1;
                local_800[lVar17 * 4 + 1] = sVar7 - (short)uVar24;
              }
              uVar24 = (ulong)uVar12;
            }
            param_1 = (void *)((long)param_1 + ((long)param_2 & 0xfffffffffffffffcU));
          }
        }
        if (iVar15 != 0) {
          (*pcVar16)(iVar15,local_800,lVar10 + 0x1d0);
        }
      }
    }
    return;
  }
  if (bVar1) {
    if (param_3 == 1) {
      if (*(code **)(lVar10 + 0x1e8) != (code *)0x0) {
        (**(code **)(lVar10 + 0x1e8))
                  (lVar25,param_4,param_5,lVar10 + 0x268,param_1,param_6,param_7,param_2);
        return;
      }
    }
    else if (param_3 == 8) {
      pcVar19 = *(code **)(lVar10 + 0x1f0);
      if (pcVar19 != (code *)0x0) goto LAB_0032aa50;
    }
    else if ((param_3 == 0x20) && (pcVar19 = *(code **)(lVar10 + 0x1f8), pcVar19 != (code *)0x0)) {
      param_2 = param_2 / 4;
LAB_0032aa50:
      (*pcVar19)(lVar25,param_4,param_5,lVar10 + 0x268,param_1,param_6,param_7,param_2,0,param_8);
      return;
    }
    goto LAB_0032aaa8;
  }
  iVar23 = param_5;
  iVar20 = param_4;
  if (param_3 == 8) {
    if (*(long *)(lVar10 + 0x1f0) == 0) goto LAB_0032aaa8;
    if (lVar11 == 0) {
      if (param_4 < 0) {
        iVar20 = 0;
      }
      if (param_5 < 0) {
        iVar23 = 0;
      }
      iVar21 = iVar20 - param_4;
      iVar15 = iVar23 - param_5;
      iVar13 = 1;
      goto LAB_0032ac24;
    }
LAB_0032ac6c:
    pcVar16 = *(code **)(lVar10 + 0x1f0);
    param_4 = iVar20;
    param_5 = iVar23;
  }
  else {
    if ((param_3 != 0x20) || (*(long *)(lVar10 + 0x1f8) == 0)) goto LAB_0032aaa8;
    if (lVar11 == 0) {
      if (param_4 < 0) {
        iVar20 = 0;
      }
      if (param_5 < 0) {
        iVar23 = 0;
      }
      iVar21 = iVar20 - param_4;
      iVar15 = iVar23 - param_5;
      iVar13 = 4;
LAB_0032ac24:
      param_6 = param_6 - iVar21;
      param_7 = param_7 - iVar15;
      param_1 = (void *)((long)param_1 + (long)(param_2 * iVar15) + (long)(iVar13 * iVar21));
      iVar21 = *(int *)(*(long *)(lVar17 + 0x210) + 0x20);
      if (iVar21 < param_6 + iVar20) {
        param_6 = iVar21 - iVar20;
      }
      iVar21 = *(int *)(*(long *)(lVar17 + 0x210) + 0x24);
      if (iVar21 < param_7 + iVar23) {
        param_7 = iVar21 - iVar23;
      }
      if (param_3 == 8) goto LAB_0032ac6c;
      param_4 = iVar20;
      param_5 = iVar23;
      if (param_3 != 0x20) {
        return;
      }
    }
    param_2 = param_2 / 4;
    pcVar16 = *(code **)(lVar10 + 0x1f8);
  }
  (*pcVar16)(lVar25,param_4,param_5,lVar10 + 0x268,param_1,param_6,param_7,param_2,lVar11,param_8);
  return;
}

