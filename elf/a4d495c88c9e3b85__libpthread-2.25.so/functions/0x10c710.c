// 功能：功能未能确认；可见对 CallSupervisor、DataMemoryBarrier 的调用。
// rea decompile_all
// name: pthread_rwlock_unlock
// address: 0x10c710
// body: available
// range: 0x10c710-0x10c95b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10c958 to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_rwlock_unlock(pthread_rwlock_t *__rwlock)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  pthread_rwlock_t *ppVar10;
  uint uVar11;
  undefined8 uVar12;
  
  lVar5 = tpidr_el0;
  if (*(int *)(lVar5 + -0x620) == (__rwlock->__data).__writer) {
    uVar8 = 0;
    if ((__rwlock->__data).__shared != 0) {
      uVar8 = 0x80;
    }
    (__rwlock->__data).__writer = 0;
    ppVar10 = (pthread_rwlock_t *)&(__rwlock->__data).__writer_wakeup;
    do {
      uVar9 = *(uint *)ppVar10;
      cVar3 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ppVar10,0x10);
      if (bVar6) {
        *(uint *)ppVar10 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((__rwlock->__data).__flags == 0) {
LAB_0010c85c:
      uVar11 = (__rwlock->__data).__lock;
      do {
        uVar4 = (__rwlock->__data).__lock;
        bVar6 = false;
        if (uVar4 == uVar11) {
          cVar3 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
          if (bVar6) {
            (__rwlock->__data).__lock = (uint)(uVar11 >> 3 != 0) ^ uVar11 ^ 2;
            cVar3 = ExclusiveMonitorsStatus();
          }
          bVar6 = cVar3 == '\0';
        }
        uVar11 = uVar4;
      } while (!bVar6);
      if (uVar4 >> 3 != 0) {
        puVar1 = &(__rwlock->__data).__readers_wakeup;
        do {
          uVar11 = *puVar1;
          cVar3 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar6) {
            *puVar1 = 0;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((uVar11 >> 1 & 1) != 0) {
          uVar11 = uVar8 ^ 0x81;
          uVar12 = 0x7fffffff;
          CallSupervisor(0);
          if ((((uint *)0xffffffffffffefff < puVar1 &&
                __rwlock != (pthread_rwlock_t *)0xffffffffffffeff8) && ((int)puVar1 != -0x16)) &&
             ((int)puVar1 != -0xe)) goto LAB_0010c948;
        }
      }
    }
    else {
      puVar1 = &(__rwlock->__data).__nr_readers;
      uVar11 = *puVar1;
      if (uVar11 == 0) goto LAB_0010c85c;
      uVar4 = *puVar1;
      bVar6 = false;
      if (uVar4 == uVar11) {
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar6) {
          *puVar1 = uVar11 | 0x80000000;
          cVar3 = ExclusiveMonitorsStatus();
        }
        bVar6 = cVar3 == '\0';
      }
      while (!bVar6) {
        if (uVar4 == 0) goto LAB_0010c85c;
        uVar2 = uVar4 | 0x80000000;
        uVar11 = *puVar1;
        bVar7 = uVar11 == uVar4;
        bVar6 = false;
        uVar4 = uVar11;
        if (bVar7) {
          cVar3 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar6) {
            *puVar1 = uVar2;
            cVar3 = ExclusiveMonitorsStatus();
          }
          bVar6 = cVar3 == '\0';
        }
      }
    }
    if ((uVar9 & 2) == 0) {
      return 0;
    }
    uVar12 = 1;
  }
  else {
    uVar8 = 0;
    if ((__rwlock->__data).__shared != 0) {
      uVar8 = 0x80;
    }
    uVar9 = (__rwlock->__data).__lock;
    do {
      uVar4 = uVar9 - 8;
      if (uVar4 >> 3 == 0) {
        uVar11 = uVar4 | 1;
        if ((uVar4 & 2) == 0) {
          uVar11 = uVar4;
        }
        uVar4 = uVar11 & 0xfffffffb;
      }
      uVar2 = (__rwlock->__data).__lock;
      bVar6 = false;
      if (uVar2 == uVar9) {
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
        if (bVar6) {
          (__rwlock->__data).__lock = uVar4;
          cVar3 = ExclusiveMonitorsStatus();
        }
        bVar6 = cVar3 == '\0';
      }
      uVar9 = uVar2;
    } while (!bVar6);
    if ((uVar4 & 1) != 0) {
      puVar1 = &(__rwlock->__data).__readers_wakeup;
      DataMemoryBarrier(2,1);
      do {
        uVar9 = *puVar1;
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar6) {
          *puVar1 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((uVar9 >> 1 & 1) != 0) {
        uVar11 = uVar8 ^ 0x81;
        uVar12 = 0x7fffffff;
        CallSupervisor(0);
        if ((((uint *)0xffffffffffffefff < puVar1 &&
              __rwlock != (pthread_rwlock_t *)0xffffffffffffeff8) && ((int)puVar1 != -0x16)) &&
           ((int)puVar1 != -0xe)) goto LAB_0010c948;
      }
    }
    if (((uVar4 ^ uVar2) >> 2 & 1) == 0) {
      return 0;
    }
    uVar12 = 0x7fffffff;
    ppVar10 = __rwlock;
  }
  uVar11 = uVar8 ^ 0x81;
  CallSupervisor(0);
  if ((ppVar10 < (pthread_rwlock_t *)0xfffffffffffff001) || ((int)ppVar10 == -0x16)) {
    return 0;
  }
  if ((int)ppVar10 == -0xe) {
    return 0;
  }
LAB_0010c948:
                    /* WARNING: Subroutine does not return */
  __libc_fatal(0x62,"The futex facility returned an unexpected error code.",uVar11,uVar12,0);
}

