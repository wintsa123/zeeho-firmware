// 功能：功能未能确认；可见移动可重叠的内存区间、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00140454
// address: 0x140454
// body: available
// range: 0x140454-0x140ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1404ac to 0x13f6d4 FUN_0013f6d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00140454(long *param_1,long *param_2,long *param_3,code *param_4,uint param_5,uint param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  size_t __size;
  long *plVar8;
  int iVar9;
  undefined *puVar10;
  undefined *puVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  ulong uVar17;
  long *plVar18;
  void *local_8;
  
  puVar10 = (undefined *)param_2[2];
  if ((puVar10 != &DAT_001450c8) && (puVar11 = (undefined *)param_3[2], puVar11 != &DAT_001450c8)) {
    if (puVar10 == (undefined *)0x0) {
      iVar3 = 1;
      plVar8 = param_2;
    }
    else {
      iVar3 = *(int *)(puVar10 + 8);
      plVar8 = (long *)(puVar10 + 0x10);
    }
    plVar12 = plVar8 + (long)iVar3 * 2;
    if (puVar11 == (undefined *)0x0) {
      iVar5 = 1;
      plVar18 = param_3;
    }
    else {
      iVar5 = *(int *)(puVar11 + 8);
      plVar18 = (long *)(puVar11 + 0x10);
    }
    plVar14 = plVar18 + (long)iVar5 * 2;
    if (plVar12 == plVar8) {
      FUN_0014391c("pixman_op","The expression r1 != r1_end was false");
    }
    if (plVar18 == plVar14) {
      FUN_0014391c("pixman_op","The expression r2 != r2_end was false");
    }
    if (((param_2 == param_1 && iVar3 != 1) && (param_2 != param_1 || 0 < iVar3)) ||
       (param_3 == param_1 && 1 < iVar5)) {
      local_8 = (void *)param_1[2];
      param_1[2] = (long)&DAT_00145170;
    }
    else {
      local_8 = (void *)0x0;
    }
    plVar7 = (long *)param_1[2];
    if (iVar3 < iVar5) {
      iVar3 = iVar5;
    }
    if (plVar7 == (long *)0x0) {
      param_1[2] = (long)&DAT_00145170;
    }
    else if (*plVar7 != 0) {
      plVar7[1] = 0;
    }
    if ((*(long *)param_1[2] < (long)(iVar3 << 1)) && (iVar3 = FUN_0013f838(param_1), iVar3 == 0)) {
      free(local_8);
      return 0;
    }
    iVar5 = 0;
    iVar3 = *(int *)((long)plVar18 + 4);
    if (*(int *)((long)plVar8 + 4) < *(int *)((long)plVar18 + 4)) {
      iVar3 = *(int *)((long)plVar8 + 4);
    }
    do {
      if (plVar8 == plVar12) {
        FUN_0014391c("pixman_op","The expression r1 != r1_end was false");
      }
      if (plVar18 == plVar14) {
        FUN_0014391c("pixman_op","The expression r2 != r2_end was false");
      }
      iVar9 = *(int *)((long)plVar8 + 4);
      plVar7 = plVar8;
      do {
        plVar16 = plVar7 + 2;
        if (plVar16 == plVar12) break;
        piVar1 = (int *)((long)plVar7 + 0x14);
        plVar7 = plVar16;
      } while (*piVar1 == iVar9);
      iVar2 = *(int *)((long)plVar18 + 4);
      plVar7 = plVar18;
      do {
        plVar15 = plVar7 + 2;
        if (plVar15 == plVar14) break;
        piVar1 = (int *)((long)plVar7 + 0x14);
        plVar7 = plVar15;
      } while (*piVar1 == iVar2);
      iVar4 = iVar5;
      if (iVar9 < iVar2) {
        if (param_5 != 0) {
          if (iVar3 < iVar9) {
            iVar3 = iVar9;
          }
          iVar9 = *(int *)((long)plVar8 + 0xc);
          if (iVar2 < *(int *)((long)plVar8 + 0xc)) {
            iVar9 = iVar2;
          }
          if (iVar3 != iVar9) {
            uVar17 = *(ulong *)(param_1[2] + 8);
            iVar3 = FUN_0013fa9c(param_1,plVar8,plVar16);
            if (iVar3 == 0) goto LAB_00140964;
            iVar4 = (int)uVar17;
            if (*(long *)(param_1[2] + 8) - (long)iVar4 == (long)(iVar4 - iVar5)) {
              iVar4 = FUN_00140348(param_1 + 2,iVar5,uVar17 & 0xffffffff);
            }
          }
        }
        iVar9 = iVar2;
      }
      else if ((iVar2 < iVar9) && (param_6 != 0)) {
        if (iVar3 < iVar2) {
          iVar3 = iVar2;
        }
        iVar2 = *(int *)((long)plVar18 + 0xc);
        if (iVar9 < *(int *)((long)plVar18 + 0xc)) {
          iVar2 = iVar9;
        }
        if (iVar3 != iVar2) {
          uVar17 = *(ulong *)(param_1[2] + 8);
          iVar3 = FUN_0013fa9c(param_1,plVar18,plVar15);
          if (iVar3 == 0) goto LAB_00140964;
          iVar4 = (int)uVar17;
          if (*(long *)(param_1[2] + 8) - (long)iVar4 == (long)(iVar4 - iVar5)) {
            iVar4 = FUN_00140348(param_1 + 2,iVar5,uVar17 & 0xffffffff);
          }
        }
      }
      iVar3 = *(int *)((long)plVar18 + 0xc);
      if (*(int *)((long)plVar8 + 0xc) < *(int *)((long)plVar18 + 0xc)) {
        iVar3 = *(int *)((long)plVar8 + 0xc);
      }
      iVar5 = iVar4;
      if (iVar9 < iVar3) {
        uVar17 = *(ulong *)(param_1[2] + 8);
        iVar5 = (*param_4)(param_1,plVar8,plVar16,plVar18,plVar15,iVar9,iVar3);
        if (iVar5 == 0) goto LAB_00140964;
        iVar5 = (int)uVar17;
        if (*(long *)(param_1[2] + 8) - (long)iVar5 == (long)(iVar5 - iVar4)) {
          iVar5 = FUN_00140348(param_1 + 2,iVar4,uVar17 & 0xffffffff);
        }
      }
      if (*(int *)((long)plVar8 + 0xc) == iVar3) {
        plVar8 = plVar16;
      }
      if (*(int *)((long)plVar18 + 0xc) == iVar3) {
        plVar18 = plVar15;
      }
    } while ((plVar8 != plVar12) != 0 && (plVar18 != plVar14) != 0);
    if ((param_5 & plVar8 != plVar12) == 0) {
      if ((param_6 & plVar18 != plVar14) == 0) goto LAB_001408fc;
      iVar9 = *(int *)((long)plVar18 + 4);
      plVar8 = plVar18;
      do {
        plVar12 = plVar8 + 2;
        if (plVar12 == plVar14) break;
        piVar1 = (int *)((long)plVar8 + 0x14);
        plVar8 = plVar12;
      } while (*piVar1 == iVar9);
      if (iVar3 < iVar9) {
        iVar3 = iVar9;
      }
      uVar17 = *(ulong *)(param_1[2] + 8);
      iVar3 = FUN_0013fa9c(param_1,plVar18,plVar12,iVar3,*(undefined4 *)((long)plVar18 + 0xc));
      if (iVar3 != 0) {
        iVar3 = (int)uVar17;
        if (*(long *)(param_1[2] + 8) - (long)iVar3 == (long)(iVar3 - iVar5)) {
          FUN_00140348(param_1 + 2,iVar5,uVar17 & 0xffffffff);
        }
        uVar17 = (long)plVar14 - (long)plVar12 >> 4;
        iVar3 = (int)uVar17;
        if (iVar3 == 0) goto LAB_001408fc;
        plVar8 = (long *)param_1[2];
        if (((plVar8 != (long *)0x0) && (plVar8[1] + (long)iVar3 <= *plVar8)) ||
           (iVar5 = FUN_0013f838(param_1,uVar17 & 0xffffffff), iVar5 != 0)) {
          memmove((void *)(param_1[2] + *(long *)(param_1[2] + 8) * 0x10 + 0x10),plVar12,
                  (long)iVar3 << 4);
          *(long *)(param_1[2] + 8) = *(long *)(param_1[2] + 8) + (long)iVar3;
          goto LAB_001408fc;
        }
      }
    }
    else {
      iVar9 = *(int *)((long)plVar8 + 4);
      plVar18 = plVar8;
      do {
        plVar14 = plVar18 + 2;
        if (plVar14 == plVar12) break;
        piVar1 = (int *)((long)plVar18 + 0x14);
        plVar18 = plVar14;
      } while (*piVar1 == iVar9);
      if (iVar3 < iVar9) {
        iVar3 = iVar9;
      }
      uVar17 = *(ulong *)(param_1[2] + 8);
      iVar3 = FUN_0013fa9c(param_1,plVar8,plVar14,iVar3,*(undefined4 *)((long)plVar8 + 0xc));
      if (iVar3 != 0) {
        iVar3 = (int)uVar17;
        if (*(long *)(param_1[2] + 8) - (long)iVar3 == (long)(iVar3 - iVar5)) {
          FUN_00140348(param_1 + 2,iVar5,uVar17 & 0xffffffff);
        }
        uVar17 = (long)plVar12 - (long)plVar14 >> 4;
        iVar3 = (int)uVar17;
        if (iVar3 == 0) {
LAB_001408fc:
          free(local_8);
          plVar8 = (long *)param_1[2];
          iVar3 = (int)plVar8[1];
          if (iVar3 == 0) {
            if (*plVar8 != 0) {
              free(plVar8);
            }
            param_1[2] = (long)&DAT_00145170;
          }
          else if (iVar3 == 1) {
            lVar13 = plVar8[3];
            *param_1 = plVar8[2];
            param_1[1] = lVar13;
            if (*plVar8 != 0) {
              free(plVar8);
            }
            param_1[2] = 0;
          }
          else {
            lVar13 = (long)iVar3;
            if (((lVar13 < *plVar8 >> 1) && (0x32 < *plVar8)) &&
               ((__size = FUN_0013f4e8(lVar13), __size != 0 &&
                (plVar8 = realloc(plVar8,__size), plVar8 != (long *)0x0)))) {
              *plVar8 = lVar13;
              param_1[2] = (long)plVar8;
            }
          }
          return 1;
        }
        plVar8 = (long *)param_1[2];
        if (((plVar8 != (long *)0x0) && (plVar8[1] + (long)iVar3 <= *plVar8)) ||
           (iVar5 = FUN_0013f838(param_1,uVar17 & 0xffffffff), iVar5 != 0)) {
          memmove((void *)(param_1[2] + *(long *)(param_1[2] + 8) * 0x10 + 0x10),plVar14,
                  (long)iVar3 << 4);
          *(long *)(param_1[2] + 8) = *(long *)(param_1[2] + 8) + (long)iVar3;
          goto LAB_001408fc;
        }
      }
    }
LAB_00140964:
    free(local_8);
  }
  uVar6 = FUN_0013f6d4(param_1);
  return uVar6;
}

