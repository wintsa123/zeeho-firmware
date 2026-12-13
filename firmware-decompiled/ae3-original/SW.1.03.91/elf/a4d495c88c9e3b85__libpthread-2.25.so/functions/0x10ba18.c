// 功能：功能未能确认；可见对 CallSupervisor、__libc_fatal 的调用。
// rea decompile_all
// name: pthread_rwlock_timedrdlock
// address: 0x10ba18
// body: available
// range: 0x10ba18-0x10bd0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10bc00 to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_rwlock_timedrdlock(pthread_rwlock_t *__rwlock,timespec *__abstime)

{
  uint *puVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  if (999999999 < (ulong)__abstime->tv_nsec) {
    return 0x16;
  }
  lVar3 = tpidr_el0;
  if ((__rwlock->__data).__writer == *(int *)(lVar3 + -0x620)) {
    return 0x23;
  }
  if ((__rwlock->__data).__flags == 2) {
    uVar6 = (__rwlock->__data).__lock;
    while (((uVar6 & 3) == 2 && (uVar6 >> 3 != 0))) {
      uVar8 = (__rwlock->__data).__lock;
      bVar4 = false;
      if (uVar8 == uVar6) {
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
        if (bVar4) {
          (__rwlock->__data).__lock = uVar6 | 4;
          cVar2 = ExclusiveMonitorsStatus();
        }
        bVar4 = cVar2 == '\0';
      }
      uVar6 = uVar8;
      if (bVar4) {
        while (((uint)(__rwlock->__data).__lock >> 2 & 1) != 0) {
          uVar9 = 0;
          if ((__rwlock->__data).__shared != 0) {
            uVar9 = 0x80;
          }
          if (__abstime->tv_sec < 0) {
            return 0x6e;
          }
          uVar9 = uVar9 ^ 0x189;
          CallSupervisor(0);
          if ((pthread_rwlock_t *)0xfffffffffffff000 < __rwlock) {
            iVar7 = (int)__rwlock;
            if ((iVar7 != -0xb) && (iVar7 != -4)) {
              if (iVar7 == -0x6e) {
                return 0x6e;
              }
              goto LAB_0010bbf0;
            }
            if (iVar7 == -0x6e) {
              return 0x6e;
            }
          }
        }
      }
    }
  }
  do {
    iVar7 = (__rwlock->__data).__lock;
    cVar2 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
    if (bVar4) {
      (__rwlock->__data).__lock = iVar7 + 8;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  uVar6 = iVar7 + 8;
  while ((int)uVar6 < 0) {
    uVar8 = (__rwlock->__data).__lock;
    bVar4 = false;
    if (uVar8 == uVar6) {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
      if (bVar4) {
        (__rwlock->__data).__lock = uVar6 - 8;
        cVar2 = ExclusiveMonitorsStatus();
      }
      bVar4 = cVar2 == '\0';
    }
    uVar6 = uVar8;
    if (bVar4) {
      return 0xb;
    }
  }
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  do {
    if ((uVar6 & 3) != 1) {
      puVar1 = &(__rwlock->__data).__readers_wakeup;
      bVar4 = false;
      goto LAB_0010bc18;
    }
    uVar8 = (__rwlock->__data).__lock;
    bVar4 = false;
    if (uVar8 == uVar6) {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
      if (bVar4) {
        (__rwlock->__data).__lock = uVar6 ^ 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
      bVar4 = cVar2 == '\0';
    }
    uVar6 = uVar8;
  } while (!bVar4);
  puVar1 = &(__rwlock->__data).__readers_wakeup;
  do {
    uVar6 = *puVar1;
    cVar2 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar4) {
      *puVar1 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if ((uVar6 >> 1 & 1) == 0) {
    return 0;
  }
  uVar8 = 0x7fffffff;
  __abstime = (timespec *)0x0;
  uVar9 = 0x81;
  if ((__rwlock->__data).__shared != 0) {
    uVar9 = 1;
  }
  CallSupervisor(0);
  if (puVar1 < (uint *)0xfffffffffffff000 || __rwlock == (pthread_rwlock_t *)0xffffffffffffeff8) {
    return 0;
  }
  if ((int)puVar1 == -0x16) {
    return 0;
  }
  if ((int)puVar1 == -0xe) {
    return 0;
  }
LAB_0010bbf0:
                    /* WARNING: Subroutine does not return */
  __libc_fatal(0x62,"The futex facility returned an unexpected error code.",uVar9,uVar8,__abstime);
LAB_0010bc18:
  uVar6 = *puVar1;
  if ((uVar6 | 2) != 3) {
    if (bVar4) {
      return 0;
    }
    if (((__rwlock->__data).__lock & 1U) != 0) goto LAB_0010bc18;
    uVar6 = *puVar1;
    if ((uVar6 | 2) != 3) {
      return 0;
    }
    bVar4 = true;
  }
  uVar9 = 0;
  if ((__rwlock->__data).__shared != 0) {
    uVar9 = 0x80;
  }
  if ((uVar6 >> 1 & 1) == 0) {
    bVar5 = false;
    if (*puVar1 == uVar6) {
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar5) {
        *puVar1 = 3;
        cVar2 = ExclusiveMonitorsStatus();
      }
      bVar5 = cVar2 == '\0';
    }
    if (!bVar5) goto LAB_0010bc18;
  }
  if (__abstime->tv_sec < 0) {
LAB_0010bcbc:
    uVar6 = (__rwlock->__data).__lock;
    goto LAB_0010bcc0;
  }
  uVar9 = uVar9 ^ 0x189;
  uVar8 = 3;
  CallSupervisor(0);
  if ((uint *)0xffffffffffffefff < puVar1 && __rwlock != (pthread_rwlock_t *)0xffffffffffffeff8) {
    iVar7 = (int)puVar1;
    if ((iVar7 != -0xb) && (iVar7 != -4)) {
      if (iVar7 == -0x6e) goto LAB_0010bcbc;
      goto LAB_0010bbf0;
    }
    if (iVar7 == -0x6e) {
      uVar6 = (__rwlock->__data).__lock;
LAB_0010bcc0:
      do {
        if ((uVar6 & 1) == 0) {
          DataMemoryBarrier(2,1);
          do {
          } while ((*puVar1 | 2) == 3);
          return 0;
        }
        uVar8 = (__rwlock->__data).__lock;
        bVar4 = false;
        if (uVar8 == uVar6) {
          cVar2 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
          if (bVar4) {
            (__rwlock->__data).__lock = uVar6 - 8;
            cVar2 = ExclusiveMonitorsStatus();
          }
          bVar4 = cVar2 == '\0';
        }
        uVar6 = uVar8;
      } while (!bVar4);
      return 0x6e;
    }
  }
  goto LAB_0010bc18;
}

