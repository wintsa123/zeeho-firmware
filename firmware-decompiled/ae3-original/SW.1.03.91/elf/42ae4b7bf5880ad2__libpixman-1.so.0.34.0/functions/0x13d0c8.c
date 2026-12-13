// 功能：功能未能确认；可见移动可重叠的内存区间、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_0013d0c8
// address: 0x13d0c8
// body: available
// range: 0x13d0c8-0x13d76b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13d124 to 0x13c2e0 FUN_0013c2e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0013d0c8(long *param_1,long *param_2,long *param_3,code *param_4,uint param_5,uint param_6)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  size_t __size;
  long *plVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  undefined *puVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  long *plVar17;
  int iVar18;
  int iVar19;
  long *plVar20;
  void *local_8;
  
  puVar9 = (undefined *)param_2[1];
  if ((puVar9 != PTR_DAT_001592c8) &&
     (puVar10 = (undefined *)param_3[1], PTR_DAT_001592c8 != puVar10)) {
    if (puVar9 == (undefined *)0x0) {
      iVar3 = 1;
      plVar6 = param_2;
    }
    else {
      iVar3 = *(int *)(puVar9 + 8);
      plVar6 = (long *)(puVar9 + 0x10);
    }
    plVar11 = plVar6 + iVar3;
    if (puVar10 == (undefined *)0x0) {
      iVar7 = 1;
      plVar20 = param_3;
    }
    else {
      iVar7 = *(int *)(puVar10 + 8);
      plVar20 = (long *)(puVar10 + 0x10);
    }
    plVar13 = plVar20 + iVar7;
    if (plVar11 == plVar6) {
      FUN_0014391c("pixman_op","The expression r1 != r1_end was false");
    }
    if (plVar20 == plVar13) {
      FUN_0014391c("pixman_op","The expression r2 != r2_end was false");
    }
    if (((param_2 == param_1 && iVar3 != 1) && (param_2 != param_1 || 0 < iVar3)) ||
       (param_3 == param_1 && 1 < iVar7)) {
      local_8 = (void *)param_1[1];
      param_1[1] = (long)PTR_DAT_001592d0;
    }
    else {
      local_8 = (void *)0x0;
    }
    plVar5 = (long *)param_1[1];
    if (iVar3 < iVar7) {
      iVar3 = iVar7;
    }
    if (plVar5 == (long *)0x0) {
      param_1[1] = (long)PTR_DAT_001592d0;
    }
    else if (*plVar5 != 0) {
      plVar5[1] = 0;
    }
    if ((*(long *)param_1[1] < (long)(iVar3 << 1)) && (iVar3 = FUN_0013c448(param_1), iVar3 == 0)) {
      free(local_8);
      return 0;
    }
    uVar15 = 0;
    sVar2 = *(short *)((long)plVar20 + 2);
    if (*(short *)((long)plVar6 + 2) < *(short *)((long)plVar20 + 2)) {
      sVar2 = *(short *)((long)plVar6 + 2);
    }
    iVar3 = (int)sVar2;
    do {
      if (plVar6 == plVar11) {
        FUN_0014391c("pixman_op","The expression r1 != r1_end was false");
      }
      if (plVar20 == plVar13) {
        FUN_0014391c("pixman_op","The expression r2 != r2_end was false");
      }
      iVar7 = (int)*(short *)((long)plVar6 + 2);
      plVar5 = plVar6;
      do {
        plVar17 = plVar5 + 1;
        if (plVar17 == plVar11) break;
        psVar1 = (short *)((long)plVar5 + 10);
        plVar5 = plVar17;
      } while (*psVar1 == iVar7);
      sVar2 = *(short *)((long)plVar20 + 2);
      plVar5 = plVar20;
      do {
        plVar16 = plVar5 + 1;
        iVar18 = (int)sVar2;
        if (plVar16 == plVar13) break;
        psVar1 = (short *)((long)plVar5 + 10);
        plVar5 = plVar16;
      } while (*psVar1 == iVar18);
      iVar8 = (int)*(short *)((long)plVar6 + 2);
      iVar19 = (int)sVar2;
      if (iVar7 < iVar18) {
        if (param_5 != 0) {
          if (iVar3 < iVar7) {
            iVar3 = iVar7;
          }
          iVar7 = (int)*(short *)((long)plVar6 + 6);
          if (iVar18 < *(short *)((long)plVar6 + 6)) {
            iVar7 = iVar18;
          }
          if (iVar3 != iVar7) {
            uVar14 = *(ulong *)(param_1[1] + 8);
            iVar3 = FUN_0013c6c4(param_1,plVar6,plVar17);
            if (iVar3 == 0) goto LAB_0013d5f8;
            if (*(long *)(param_1[1] + 8) - (long)(int)uVar14 == (long)((int)uVar14 - (int)uVar15))
            {
              uVar15 = FUN_0013cfbc(param_1 + 1,uVar15,uVar14 & 0xffffffff);
              uVar15 = uVar15 & 0xffffffff;
            }
            else {
              uVar15 = uVar14 & 0xffffffff;
            }
          }
        }
        iVar7 = (int)sVar2;
      }
      else if ((iVar8 != iVar19 && iVar18 <= iVar7) && (param_6 != 0)) {
        if (iVar3 < iVar19) {
          iVar3 = iVar19;
        }
        iVar18 = (int)*(short *)((long)plVar20 + 6);
        if (iVar8 < *(short *)((long)plVar20 + 6)) {
          iVar18 = iVar8;
        }
        if (iVar3 != iVar18) {
          uVar14 = *(ulong *)(param_1[1] + 8);
          iVar3 = FUN_0013c6c4(param_1,plVar20,plVar16);
          if (iVar3 == 0) goto LAB_0013d5f8;
          if (*(long *)(param_1[1] + 8) - (long)(int)uVar14 == (long)((int)uVar14 - (int)uVar15)) {
            uVar15 = FUN_0013cfbc(param_1 + 1,uVar15,uVar14 & 0xffffffff);
            uVar15 = uVar15 & 0xffffffff;
          }
          else {
            uVar15 = uVar14 & 0xffffffff;
          }
        }
      }
      sVar2 = *(short *)((long)plVar20 + 6);
      if (*(short *)((long)plVar6 + 6) < *(short *)((long)plVar20 + 6)) {
        sVar2 = *(short *)((long)plVar6 + 6);
      }
      iVar3 = (int)sVar2;
      if (iVar7 < iVar3) {
        uVar14 = *(ulong *)(param_1[1] + 8);
        iVar7 = (*param_4)(param_1,plVar6,plVar17,plVar20,plVar16,iVar7,iVar3);
        if (iVar7 == 0) goto LAB_0013d5f8;
        if (*(long *)(param_1[1] + 8) - (long)(int)uVar14 == (long)((int)uVar14 - (int)uVar15)) {
          uVar15 = FUN_0013cfbc(param_1 + 1,uVar15,uVar14 & 0xffffffff);
          uVar15 = uVar15 & 0xffffffff;
        }
        else {
          uVar15 = uVar14 & 0xffffffff;
        }
      }
      if (*(short *)((long)plVar6 + 6) == iVar3) {
        plVar6 = plVar17;
      }
      if (*(short *)((long)plVar20 + 6) == iVar3) {
        plVar20 = plVar16;
      }
    } while ((plVar6 != plVar11) != 0 && (plVar20 != plVar13) != 0);
    if ((param_5 & plVar6 != plVar11) == 0) {
      if ((param_6 & plVar20 != plVar13) == 0) goto LAB_0013d590;
      plVar6 = plVar20;
      do {
        plVar11 = plVar6 + 1;
        iVar7 = (int)*(short *)((long)plVar20 + 2);
        if (plVar11 == plVar13) break;
        psVar1 = (short *)((long)plVar6 + 10);
        plVar6 = plVar11;
      } while (*psVar1 == iVar7);
      if (iVar3 < iVar7) {
        iVar3 = iVar7;
      }
      uVar14 = *(ulong *)(param_1[1] + 8);
      iVar3 = FUN_0013c6c4(param_1,plVar20,plVar11,iVar3,(long)*(short *)((long)plVar20 + 6));
      if (iVar3 != 0) {
        iVar3 = (int)uVar14;
        if (*(long *)(param_1[1] + 8) - (long)iVar3 == (long)(iVar3 - (int)uVar15)) {
          FUN_0013cfbc(param_1 + 1,uVar15,uVar14 & 0xffffffff);
        }
        uVar15 = (long)plVar13 - (long)plVar11 >> 3;
        iVar3 = (int)uVar15;
        if (iVar3 == 0) goto LAB_0013d590;
        plVar6 = (long *)param_1[1];
        if (((plVar6 != (long *)0x0) && (plVar6[1] + (long)iVar3 <= *plVar6)) ||
           (iVar7 = FUN_0013c448(param_1,uVar15 & 0xffffffff), iVar7 != 0)) {
          memmove((void *)(param_1[1] + *(long *)(param_1[1] + 8) * 8 + 0x10),plVar11,
                  (long)iVar3 << 3);
          *(long *)(param_1[1] + 8) = *(long *)(param_1[1] + 8) + (long)iVar3;
          goto LAB_0013d590;
        }
      }
    }
    else {
      plVar20 = plVar6;
      do {
        plVar13 = plVar20 + 1;
        iVar7 = (int)*(short *)((long)plVar6 + 2);
        if (plVar13 == plVar11) break;
        psVar1 = (short *)((long)plVar20 + 10);
        plVar20 = plVar13;
      } while (*psVar1 == iVar7);
      if (iVar3 < iVar7) {
        iVar3 = iVar7;
      }
      uVar14 = *(ulong *)(param_1[1] + 8);
      iVar3 = FUN_0013c6c4(param_1,plVar6,plVar13,iVar3,(long)*(short *)((long)plVar6 + 6));
      if (iVar3 != 0) {
        iVar3 = (int)uVar14;
        if (*(long *)(param_1[1] + 8) - (long)iVar3 == (long)(iVar3 - (int)uVar15)) {
          FUN_0013cfbc(param_1 + 1,uVar15,uVar14 & 0xffffffff);
        }
        uVar15 = (long)plVar11 - (long)plVar13 >> 3;
        iVar3 = (int)uVar15;
        if (iVar3 == 0) {
LAB_0013d590:
          free(local_8);
          plVar6 = (long *)param_1[1];
          iVar3 = (int)plVar6[1];
          if (iVar3 == 0) {
            if (*plVar6 != 0) {
              free(plVar6);
            }
            plVar6 = (long *)PTR_DAT_001592d0;
          }
          else {
            if (iVar3 == 1) {
              *param_1 = plVar6[2];
              if (*plVar6 != 0) {
                free(plVar6);
              }
              param_1[1] = 0;
              return 1;
            }
            lVar12 = (long)iVar3;
            if (*plVar6 >> 1 <= lVar12) {
              return 1;
            }
            if (*plVar6 < 0x33) {
              return 1;
            }
            __size = FUN_0013c0c0(lVar12);
            if (__size == 0) {
              return 1;
            }
            plVar6 = realloc(plVar6,__size);
            if (plVar6 == (long *)0x0) {
              return 1;
            }
            *plVar6 = lVar12;
          }
          param_1[1] = (long)plVar6;
          return 1;
        }
        plVar6 = (long *)param_1[1];
        if (((plVar6 != (long *)0x0) && (plVar6[1] + (long)iVar3 <= *plVar6)) ||
           (iVar7 = FUN_0013c448(param_1,uVar15 & 0xffffffff), iVar7 != 0)) {
          memmove((void *)(param_1[1] + *(long *)(param_1[1] + 8) * 8 + 0x10),plVar13,
                  (long)iVar3 << 3);
          *(long *)(param_1[1] + 8) = *(long *)(param_1[1] + 8) + (long)iVar3;
          goto LAB_0013d590;
        }
      }
    }
LAB_0013d5f8:
    free(local_8);
  }
  uVar4 = FUN_0013c2e0(param_1);
  return uVar4;
}

