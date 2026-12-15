// 功能：获取互斥锁。
// rea decompile_all
// name: pthread_mutex_lock
// address: 0x109558
// body: available
// range: 0x109558-0x1097d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10961c to 0x108f08 __pthread_mutex_lock_full (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1096b4 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x109704 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1097b4 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1097d4 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  
  uVar3 = (__mutex->__data).__kind;
  if ((uVar3 & 0x7c) != 0) {
    iVar7 = __pthread_mutex_lock_full();
    return iVar7;
  }
  if ((uVar3 & 0x17f) != 0) {
    uVar3 = uVar3 & 0x7f;
    if (uVar3 == 1) {
      lVar6 = tpidr_el0;
      if ((__mutex->__data).__owner == *(int *)(lVar6 + -0x620)) {
        if ((__mutex->__data).__count == 0xffffffff) {
          return 0xb;
        }
        (__mutex->__data).__count = (__mutex->__data).__count + 1;
        return 0;
      }
      do {
        iVar7 = (__mutex->__data).__lock;
        if (iVar7 != 0) break;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(__mutex,0x10);
        if (bVar5) {
          (__mutex->__data).__lock = 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 != 0) {
        __lll_lock_wait(__mutex,(__mutex->__data).__kind & 0x80);
      }
      if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","pthread_mutex_lock.c",0x75,
                      "__pthread_mutex_lock");
      }
      (__mutex->__data).__count = 1;
      goto LAB_001095ac;
    }
    if (uVar3 == 3) {
      if (__is_smp != 0) {
        do {
          iVar7 = (__mutex->__data).__lock;
          if (iVar7 != 0) break;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(__mutex,0x10);
          if (bVar5) {
            (__mutex->__data).__lock = 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 != 0) {
          iVar8 = 0;
          iVar7 = ((__mutex->__data).__spins + 5) * 2;
          if (100 < iVar7) {
            iVar7 = 100;
          }
          do {
            iVar1 = iVar8 + 1;
            if (iVar7 <= iVar8) goto LAB_0010976c;
            do {
              iVar2 = (__mutex->__data).__lock;
              if (iVar2 != 0) break;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(__mutex,0x10);
              if (bVar5) {
                (__mutex->__data).__lock = 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            iVar8 = iVar1;
          } while (iVar2 != 0);
          goto LAB_0010974c;
        }
        goto LAB_00109690;
      }
    }
    else {
      lVar6 = tpidr_el0;
      if (uVar3 != 2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("PTHREAD_MUTEX_TYPE (mutex) == PTHREAD_MUTEX_ERRORCHECK_NP",
                      "pthread_mutex_lock.c",0x95,"__pthread_mutex_lock");
      }
      if (*(int *)(lVar6 + -0x620) == (__mutex->__data).__owner) {
        return 0x23;
      }
    }
  }
  do {
    iVar7 = (__mutex->__data).__lock;
    if (iVar7 != 0) break;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(__mutex,0x10);
    if (bVar5) {
      (__mutex->__data).__lock = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar7 != 0) {
    __lll_lock_wait(__mutex,(__mutex->__data).__kind & 0x80);
  }
  if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mutex->__data.__owner == 0","pthread_mutex_lock.c",0x51,"__pthread_mutex_lock");
  }
  goto LAB_001095a4;
  while( true ) {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(__mutex,0x10);
    if (bVar5) {
      (__mutex->__data).__lock = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
    if (cVar4 == '\0') break;
LAB_0010976c:
    iVar7 = (__mutex->__data).__lock;
    if (iVar7 != 0) break;
  }
  if (iVar7 != 0) {
    __lll_lock_wait(__mutex,(__mutex->__data).__kind & 0x80);
  }
LAB_0010974c:
  (__mutex->__data).__spins = (iVar1 - (__mutex->__data).__spins) / 8 + (__mutex->__data).__spins;
LAB_00109690:
  if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mutex->__data.__owner == 0","pthread_mutex_lock.c",0x90,"__pthread_mutex_lock");
  }
LAB_001095a4:
  lVar6 = tpidr_el0;
LAB_001095ac:
  (__mutex->__data).__owner = *(int *)(lVar6 + -0x620);
  (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
  return 0;
}

