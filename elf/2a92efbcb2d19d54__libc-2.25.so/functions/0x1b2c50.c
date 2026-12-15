// 功能：功能未能确认；可见对 re_compile_fastmap、realloc 的调用。
// rea decompile_all
// name: FUN_001b2c50
// address: 0x1b2c50
// body: available
// range: 0x1b2c50-0x1b307b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b3038 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b3058 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b3078 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b2c50(re_pattern_buffer *param_1,undefined8 param_2,int param_3,int param_4,int param_5,
                undefined4 param_6,uint *param_7,int param_8)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  size_t __size;
  int *__ptr;
  void *pvVar8;
  void *pvVar9;
  int *piVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  uchar *puVar14;
  int *piVar15;
  byte bVar16;
  
  puVar14 = param_1->buffer;
  if (param_4 < 0 || param_3 < param_4) {
    return -1;
  }
  if (param_3 < param_4 + param_5) {
    param_5 = param_3 - param_4;
LAB_001b2ca8:
    piVar15 = (int *)(puVar14 + 0xd8);
    do {
      iVar7 = *piVar15;
      if (iVar7 != 0) break;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar6) {
        *piVar15 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 != 0) {
LAB_001b2f48:
      FUN_001d5870(puVar14 + 0xd8);
    }
    bVar16 = (byte)param_1->field_0x38 >> 5 & 3;
    if (((0 < param_5) && (param_1->fastmap != (char *)0x0)) && (param_1->fastmap_accurate == 0)) {
      re_compile_fastmap(param_1);
    }
  }
  else {
    if (-1 < param_4 + param_5) goto LAB_001b2ca8;
    param_5 = -param_4;
    piVar15 = (int *)(puVar14 + 0xd8);
    do {
      iVar7 = *piVar15;
      if (iVar7 != 0) break;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar6) {
        *piVar15 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 != 0) goto LAB_001b2f48;
    bVar16 = (byte)param_1->field_0x38 >> 5 & 3;
  }
  piVar15 = (int *)(puVar14 + 0xd8);
  if (param_7 == (uint *)0x0 || param_1->no_sub != 0) {
    lVar12 = 1;
    __size = 8;
    uVar13 = 1;
    param_7 = (uint *)0x0;
  }
  else {
    if ((param_1->regs_allocated == 2) && (uVar13 = *param_7, (ulong)uVar13 < param_1->re_nsub + 1))
    {
      if ((int)uVar13 < 1) {
        lVar12 = 1;
        __size = 8;
        uVar13 = 1;
        param_7 = (uint *)0x0;
        goto LAB_001b2d18;
      }
    }
    else {
      uVar13 = (int)param_1->re_nsub + 1;
    }
    lVar12 = (long)(int)uVar13;
    __size = lVar12 << 3;
  }
LAB_001b2d18:
  __ptr = malloc(__size);
  if (__ptr == (int *)0x0) {
    iVar7 = -2;
    goto LAB_001b2d64;
  }
  iVar7 = FUN_001b18a8(param_1,param_2,param_3,param_4,param_5,param_6,lVar12,__ptr,bVar16);
  if (iVar7 == 0) {
    if (param_7 != (uint *)0x0) {
      uVar1 = uVar13 + 1;
      bVar16 = param_1->regs_allocated;
      if (param_1->regs_allocated == 0) {
        uVar11 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
        pvVar8 = malloc(uVar11);
        *(void **)(param_7 + 2) = pvVar8;
        if (pvVar8 == (void *)0x0) {
LAB_001b2ff4:
          bVar16 = 0;
        }
        else {
          pvVar9 = malloc(uVar11);
          *(void **)(param_7 + 4) = pvVar9;
          if (pvVar9 != (void *)0x0) {
            bVar16 = 1;
            *param_7 = uVar1;
            goto LAB_001b2dd0;
          }
          bVar16 = 0;
          free(pvVar8);
        }
      }
      else {
        if (bVar16 == 1) {
          if (*param_7 < uVar1) {
            uVar11 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
            pvVar8 = realloc(*(void **)(param_7 + 2),uVar11);
            if (pvVar8 == (void *)0x0) goto LAB_001b2ff4;
            pvVar9 = realloc(*(void **)(param_7 + 4),uVar11);
            if (pvVar9 == (void *)0x0) {
              bVar16 = 0;
              free(pvVar8);
              goto LAB_001b2e44;
            }
            *param_7 = uVar1;
            *(void **)(param_7 + 2) = pvVar8;
            *(void **)(param_7 + 4) = pvVar9;
          }
        }
        else {
          if (bVar16 != 2) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("regs_allocated == REGS_FIXED","regexec.c",0x211,"re_copy_regs");
          }
          if (*param_7 < uVar13) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("regs->num_regs >= nregs","regexec.c",0x213,"re_copy_regs");
          }
        }
LAB_001b2dd0:
        if ((int)uVar13 < 1) {
          uVar13 = 0;
        }
        else {
          lVar2 = *(long *)(param_7 + 2);
          lVar3 = *(long *)(param_7 + 4);
          lVar12 = 0;
          piVar10 = __ptr;
          do {
            *(int *)(lVar2 + lVar12 * 4) = *piVar10;
            *(int *)(lVar3 + lVar12 * 4) = piVar10[1];
            lVar12 = lVar12 + 1;
            piVar10 = piVar10 + 2;
          } while ((int)lVar12 < (int)uVar13);
        }
        if (uVar13 < *param_7) {
          lVar2 = *(long *)(param_7 + 2);
          lVar3 = *(long *)(param_7 + 4);
          lVar12 = (long)(int)uVar13;
          do {
            *(undefined4 *)(lVar3 + lVar12 * 4) = 0xffffffff;
            iVar7 = (int)lVar12;
            *(undefined4 *)(lVar2 + lVar12 * 4) = 0xffffffff;
            lVar12 = lVar12 + 1;
          } while (iVar7 + 1U < *param_7);
        }
      }
LAB_001b2e44:
      param_1->regs_allocated = bVar16;
      if (bVar16 == 0) {
        iVar7 = -2;
        goto LAB_001b2d58;
      }
    }
    iVar7 = *__ptr;
    if (param_8 != 0) {
      if (param_4 != iVar7) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("pmatch[0].rm_so == start","regexec.c",0x1d5,"re_search_stub");
      }
      iVar7 = __ptr[1] - iVar7;
    }
  }
  else {
    iVar7 = -1;
  }
LAB_001b2d58:
  free(__ptr);
LAB_001b2d64:
  do {
    iVar4 = *piVar15;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
    if (bVar6) {
      *piVar15 = 0;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (1 < iVar4) {
    CallSupervisor(0);
  }
  return iVar7;
}

