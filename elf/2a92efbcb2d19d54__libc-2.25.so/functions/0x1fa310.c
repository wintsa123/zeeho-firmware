// 功能：功能未能确认；可见对 strlen、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001fa310
// address: 0x1fa310
// body: available
// range: 0x1fa310-0x1fa6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fa670 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fa6a8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001fa310(char *param_1,int param_2,long *param_3,long *param_4)

{
  int *piVar1;
  long *plVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  size_t sVar7;
  long *plVar8;
  long lVar9;
  void *__ptr;
  int iVar10;
  long lVar11;
  void *__src;
  int iVar12;
  int iVar13;
  uint local_14;
  undefined8 local_10;
  int local_8;
  
  sVar7 = strlen(param_1);
  plVar8 = (long *)FUN_001fbd40(0xc,"group",&DAT_0024c218,&local_14);
  iVar12 = 0;
  do {
    if (plVar8 == (long *)0xffffffffffffffff) goto LAB_001fa498;
    lVar9 = FUN_001fbe90(0xf,param_1,sVar7 + 1,plVar8,0xc);
    if (lVar9 == 0) goto LAB_001fa498;
    lVar11 = *plVar8;
    local_10 = *(undefined8 *)(lVar9 + 0x18);
    iVar13 = -2;
    local_8 = *(int *)(lVar9 + 0x20);
    if (*(uint *)(lVar11 + 8) == local_14) {
      __src = (void *)(lVar9 + 0x24);
      iVar6 = -1;
      if ((void *)((long)__src + (long)local_8 * 4) <=
          (void *)(lVar9 + 0x18 + (long)*(int *)(lVar9 + 4))) goto LAB_001fa4c0;
      iVar13 = -1;
    }
    while( true ) {
      uVar3 = *(uint *)(lVar11 + 8);
      if (uVar3 == local_14) {
        plVar2 = plVar8 + 3;
        do {
          lVar9 = *plVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar5) {
            *(int *)plVar2 = (int)lVar9 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar9 != 1) {
          return iVar13;
        }
        goto LAB_001fa448;
      }
      local_14 = uVar3;
      if (((uVar3 & 1) == 0) && (iVar12 = iVar12 + 1, iVar12 != 5)) break;
      plVar2 = plVar8 + 3;
      do {
        lVar9 = *plVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *(int *)plVar2 = (int)lVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar9 == 1) {
        FUN_001fba10(plVar8);
      }
      if (iVar13 == -1) {
        return -1;
      }
      plVar8 = (long *)0xffffffffffffffff;
LAB_001fa498:
      iVar6 = FUN_001fc030(param_1,sVar7 + 1,0xf,&local_10,0xc);
      __src = (void *)0x0;
      if (iVar6 == -1) {
        iVar13 = -1;
        DAT_0024c228 = 1;
      }
      else {
LAB_001fa4c0:
        if (local_10._4_4_ == 1) {
          if (local_8 < 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("initgr_resp.ngrps >= 0","nscd_initgroups.c",100,"__nscd_getgrouplist");
          }
          __ptr = (void *)*param_4;
          iVar13 = local_8;
          if (*param_3 < (long)(local_8 + 1)) {
            __ptr = realloc(__ptr,(long)(local_8 + 1) << 2);
            if (__ptr != (void *)0x0) {
              *param_4 = (long)__ptr;
              *param_3 = (long)(local_8 + 1);
              iVar13 = local_8;
              goto joined_r0x001fa608;
            }
LAB_001fa628:
            iVar13 = -1;
          }
          else {
joined_r0x001fa608:
            local_8 = iVar13;
            if (__src == (void *)0x0) {
              lVar11 = FUN_001fb758(iVar6,__ptr);
              lVar9 = (long)local_8;
              iVar13 = local_8;
              if (lVar11 != lVar9 * 4) goto LAB_001fa628;
            }
            else {
              lVar9 = (long)iVar13;
              memcpy(__ptr,__src,lVar9 << 2);
            }
            if (-1 < iVar13) {
              if (iVar13 == 0) {
                iVar10 = 0;
LAB_001fa678:
                if (iVar13 == iVar10) {
                  lVar9 = lVar9 << 2;
                  iVar13 = iVar13 + 1;
                  goto LAB_001fa4e8;
                }
              }
              else if (*(int *)*param_4 != param_2) {
                lVar11 = 1;
                do {
                  iVar10 = (int)lVar11;
                  if (iVar13 <= iVar10) goto LAB_001fa678;
                  piVar1 = (int *)*param_4 + lVar11;
                  lVar11 = lVar11 + 1;
                } while (*piVar1 != param_2);
              }
            }
          }
        }
        else if (local_10._4_4_ == -1) {
          DAT_0024c228 = 1;
          iVar13 = -1;
        }
        else {
          if (*param_3 < 1) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("*size >= 1","nscd_initgroups.c",0x8f,"__nscd_getgrouplist");
          }
          iVar13 = 1;
          lVar9 = 0;
LAB_001fa4e8:
          *(int *)(*param_4 + lVar9) = param_2;
        }
        if (iVar6 != -1) {
          CallSupervisor(0);
        }
      }
      if (plVar8 == (long *)0xffffffffffffffff) {
        return iVar13;
      }
      lVar11 = *plVar8;
    }
    if (iVar13 == -1) {
      plVar2 = plVar8 + 3;
      do {
        lVar9 = *plVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *(int *)plVar2 = (int)lVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar9 != 1) {
        return -1;
      }
LAB_001fa448:
      FUN_001fba10(plVar8);
      return iVar13;
    }
  } while( true );
}

