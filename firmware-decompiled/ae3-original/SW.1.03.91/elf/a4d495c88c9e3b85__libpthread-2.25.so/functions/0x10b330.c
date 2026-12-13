// 功能：功能未能确认；可见对 __pthread_mutex_cond_lock_full、__lll_lock_wait 的调用。
// rea decompile_all
// name: __pthread_mutex_cond_lock
// address: 0x10b330
// body: available
// range: 0x10b330-0x10b593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b3d4 to 0x10ad00 __pthread_mutex_cond_lock_full (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10b468 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10b4c8 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10b4e8 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10b590 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 __pthread_mutex_cond_lock(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  
  uVar3 = param_1[4];
  if ((uVar3 & 0x7c) != 0) {
    uVar7 = __pthread_mutex_cond_lock_full();
    return uVar7;
  }
  if ((uVar3 & 0x17f) != 0) {
    uVar3 = uVar3 & 0x7f;
    if (uVar3 == 1) {
      lVar6 = tpidr_el0;
      if (param_1[2] == *(int *)(lVar6 + -0x620)) {
        if (param_1[1] == -1) {
          return 0xb;
        }
        param_1[1] = param_1[1] + 1;
        return 0;
      }
      do {
        iVar8 = *param_1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar5) {
          *param_1 = 2;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar8 != 0) {
        __lll_lock_wait(param_1,param_1[4] & 0x80);
      }
      if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","../nptl/pthread_mutex_lock.c",0x75,
                      "__pthread_mutex_cond_lock");
      }
      param_1[1] = 1;
      goto LAB_0010b37c;
    }
    if (uVar3 == 3) {
      if (__is_smp != 0) {
        do {
          iVar8 = *param_1;
          if (iVar8 != 0) break;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar5) {
            *param_1 = 2;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar8 != 0) {
          iVar9 = 0;
          iVar8 = (param_1[5] + 5) * 2;
          if (100 < iVar8) {
            iVar8 = 100;
          }
          do {
            iVar1 = iVar9 + 1;
            if (iVar8 <= iVar9) goto LAB_0010b550;
            do {
              iVar2 = *param_1;
              if (iVar2 != 0) break;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
              if (bVar5) {
                *param_1 = 2;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            iVar9 = iVar1;
          } while (iVar2 != 0);
          goto LAB_0010b530;
        }
        goto LAB_0010b444;
      }
    }
    else {
      lVar6 = tpidr_el0;
      if (uVar3 != 2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("PTHREAD_MUTEX_TYPE (mutex) == PTHREAD_MUTEX_ERRORCHECK_NP",
                      "../nptl/pthread_mutex_lock.c",0x95,"__pthread_mutex_cond_lock");
      }
      if (*(int *)(lVar6 + -0x620) == param_1[2]) {
        return 0x23;
      }
    }
  }
  do {
    iVar8 = *param_1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar5) {
      *param_1 = 2;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar8 != 0) {
    __lll_lock_wait(param_1,param_1[4] & 0x80);
  }
  if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mutex->__data.__owner == 0","../nptl/pthread_mutex_lock.c",0x51,
                  "__pthread_mutex_cond_lock");
  }
LAB_0010b374:
  lVar6 = tpidr_el0;
LAB_0010b37c:
  param_1[2] = *(int *)(lVar6 + -0x620);
  return 0;
LAB_0010b550:
  do {
    iVar8 = *param_1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar5) {
      *param_1 = 2;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar8 != 0) {
    __lll_lock_wait(param_1,param_1[4] & 0x80);
  }
LAB_0010b530:
  param_1[5] = (iVar1 - param_1[5]) / 8 + param_1[5];
LAB_0010b444:
  if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mutex->__data.__owner == 0","../nptl/pthread_mutex_lock.c",0x90,
                  "__pthread_mutex_cond_lock");
  }
  goto LAB_0010b374;
}

