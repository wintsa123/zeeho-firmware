// 功能：功能未能确认；可见对 CallSupervisor、__libc_fatal 的调用。
// rea decompile_all
// name: pthread_rwlock_timedwrlock
// address: 0x10c180
// body: available
// range: 0x10c180-0x10c61b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10c2f4 to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_rwlock_timedwrlock(pthread_rwlock_t *__rwlock,timespec *__abstime)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  char cVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uVar14;
  
  if (999999999 < (ulong)__abstime->tv_nsec) {
    return 0x16;
  }
  lVar5 = tpidr_el0;
  if ((__rwlock->__data).__writer == *(int *)(lVar5 + -0x620)) {
    return 0x23;
  }
  do {
    uVar14 = (__rwlock->__data).__lock;
    cVar4 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
    if (bVar6) {
      (__rwlock->__data).__lock = uVar14 | 2;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  puVar1 = &(__rwlock->__data).__writer_wakeup;
  uVar12 = 1;
  uVar10 = uVar14 & 2;
  iVar8 = (int)puVar1;
  if ((uVar14 >> 1 & 1) != 0) {
    uVar12 = (__rwlock->__data).__flags;
    if (uVar12 != 0) {
      puVar2 = &(__rwlock->__data).__nr_readers;
      do {
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar6) {
          *puVar2 = *puVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    puVar2 = &(__rwlock->__data).__nr_readers;
    bVar6 = false;
LAB_0010c328:
    while (uVar10 == 0) {
      uVar10 = (__rwlock->__data).__lock;
      bVar7 = false;
      if (uVar10 == uVar14) {
        cVar4 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
        if (bVar7) {
          (__rwlock->__data).__lock = uVar14 | 2;
          cVar4 = ExclusiveMonitorsStatus();
        }
        bVar7 = cVar4 == '\0';
      }
      uVar14 = uVar10;
      if (bVar7) {
        if (uVar12 != 0) {
          puVar2 = &(__rwlock->__data).__nr_readers;
          do {
            cVar4 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(puVar2,0x10);
            if (bVar7) {
              *puVar2 = *puVar2 - 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
        goto LAB_0010c350;
      }
LAB_0010c55c:
      uVar10 = uVar14 & 2;
    }
    if ((uVar12 != 0) && (uVar11 = *puVar2, (int)uVar11 < 0)) goto code_r0x0010c51c;
    uVar14 = 0;
    if ((__rwlock->__data).__shared != 0) {
      uVar14 = 0x80;
    }
    uVar10 = *puVar1;
    if ((uVar10 & 0xfffffffd) != 1) {
LAB_0010c558:
      uVar14 = (__rwlock->__data).__lock;
      goto LAB_0010c55c;
    }
    if (uVar10 != 3) {
      bVar7 = false;
      if (*puVar1 == uVar10) {
        cVar4 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar7) {
          *puVar1 = 3;
          cVar4 = ExclusiveMonitorsStatus();
        }
        bVar7 = cVar4 == '\0';
      }
      if (!bVar7) goto LAB_0010c558;
    }
    if (-1 < __abstime->tv_sec) {
      uVar14 = uVar14 ^ 0x189;
      uVar13 = 3;
      uVar10 = 0;
      CallSupervisor(0);
      if (puVar1 < (uint *)0xfffffffffffff000 || __rwlock == (pthread_rwlock_t *)0xffffffffffffeff4)
      {
LAB_0010c4e0:
        uVar14 = (__rwlock->__data).__lock;
        uVar10 = uVar14 & 2;
        bVar6 = true;
        goto LAB_0010c328;
      }
      if ((iVar8 == -0xb) || (iVar8 == -4)) {
        if (iVar8 != -0x6e) goto LAB_0010c4e0;
      }
      else if (iVar8 != -0x6e) goto LAB_0010c2e4;
    }
    if (uVar12 == 0) {
      return 0x6e;
    }
    puVar2 = &(__rwlock->__data).__nr_readers;
    uVar14 = *puVar2;
    do {
      uVar10 = uVar14 - 1;
      if (uVar14 == 0x80000001) {
        uVar10 = 0;
      }
      uVar12 = *puVar2;
      bVar6 = false;
      if (uVar12 == uVar14) {
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar6) {
          *puVar2 = uVar10;
          cVar4 = ExclusiveMonitorsStatus();
        }
        bVar6 = cVar4 == '\0';
      }
      uVar14 = uVar12;
    } while (!bVar6);
    if (uVar12 != 0x80000001) {
      return 0x6e;
    }
    uVar14 = (__rwlock->__data).__lock | 2;
    uVar12 = 3;
  }
LAB_0010c1d8:
  *puVar1 = uVar12;
  if ((uVar14 & 1) == 0) {
    do {
      if (uVar14 >> 3 != 0) break;
      uVar10 = (__rwlock->__data).__lock;
      bVar6 = false;
      if (uVar10 == uVar14) {
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
        if (bVar6) {
          (__rwlock->__data).__lock = uVar14 | 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
        bVar6 = cVar4 == '\0';
      }
      if (bVar6) {
        (__rwlock->__data).__readers_wakeup = 1;
        goto LAB_0010c210;
      }
      uVar14 = uVar10;
    } while ((uVar10 & 1) == 0);
    puVar2 = &(__rwlock->__data).__readers_wakeup;
    bVar6 = false;
LAB_0010c240:
    do {
      uVar14 = *puVar2;
      if ((uVar14 | 2) != 2) {
        if (bVar6) goto LAB_0010c210;
        if (((__rwlock->__data).__lock & 1U) == 0) goto LAB_0010c240;
        uVar14 = *puVar2;
        if ((uVar14 | 2) != 2) goto LAB_0010c210;
        bVar6 = true;
      }
      uVar12 = 0;
      if ((__rwlock->__data).__shared != 0) {
        uVar12 = 0x80;
      }
      if ((uVar14 >> 1 & 1) == 0) {
        bVar7 = false;
        if (*puVar2 == uVar14) {
          cVar4 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(puVar2,0x10);
          if (bVar7) {
            *puVar2 = 2;
            cVar4 = ExclusiveMonitorsStatus();
          }
          bVar7 = cVar4 == '\0';
        }
        if (!bVar7) goto LAB_0010c240;
      }
      if (__abstime->tv_sec < 0) break;
      uVar14 = uVar12 ^ 0x189;
      uVar13 = 2;
      uVar10 = 0;
      CallSupervisor(0);
      if (puVar2 < (uint *)0xfffffffffffff000 || __rwlock == (pthread_rwlock_t *)0xffffffffffffeff8)
      goto LAB_0010c240;
      iVar9 = (int)puVar2;
      if ((iVar9 != -0xb) && (iVar9 != -4)) {
        if (iVar9 != -0x6e) goto LAB_0010c2e4;
        break;
      }
    } while (iVar9 != -0x6e);
    if ((__rwlock->__data).__flags != 0) {
      puVar3 = &(__rwlock->__data).__nr_readers;
      if (*puVar3 != 0) {
        do {
          uVar14 = *puVar1;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar6) {
            *puVar1 = 0;
            cVar4 = ExclusiveMonitorsStatus();
          }
          uVar11 = *puVar3;
        } while (cVar4 != '\0');
        do {
          uVar10 = *puVar3;
          bVar6 = false;
          if (uVar10 == uVar11) {
            cVar4 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(puVar3,0x10);
            if (bVar6) {
              *puVar3 = uVar11 | 0x80000000;
              cVar4 = ExclusiveMonitorsStatus();
            }
            bVar6 = cVar4 == '\0';
          }
          if (bVar6) {
            if ((uVar14 >> 1 & 1) == 0) {
              return 0x6e;
            }
            uVar13 = 1;
            __rwlock = (pthread_rwlock_t *)puVar1;
            goto LAB_0010c44c;
          }
          uVar11 = uVar10;
        } while (uVar10 != 0);
        *puVar1 = uVar14;
      }
    }
    uVar14 = (__rwlock->__data).__lock;
    if ((uVar14 & 1) == 0) {
      do {
        uVar11 = *puVar1;
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar6) {
          *puVar1 = uVar14 & 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      do {
        uVar10 = (__rwlock->__data).__lock;
        bVar6 = false;
        if (uVar10 == uVar14) {
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
          if (bVar6) {
            (__rwlock->__data).__lock = (uVar14 ^ 2) & 0xfffffffb;
            cVar4 = ExclusiveMonitorsStatus();
          }
          bVar6 = cVar4 == '\0';
        }
        if (bVar6) {
          if ((uVar11 >> 1 & 1) != 0) {
            uVar14 = uVar12 ^ 0x81;
            uVar13 = 1;
            __abstime = (timespec *)0x0;
            CallSupervisor(0);
            if ((((uint *)0xffffffffffffefff < puVar1 &&
                  __rwlock != (pthread_rwlock_t *)0xffffffffffffeff4) && (iVar8 != -0x16)) &&
               (iVar8 != -0xe)) goto LAB_0010c2e4;
          }
          if ((uVar10 >> 2 & 1) != 0) {
            uVar13 = 0x7fffffff;
LAB_0010c44c:
            uVar14 = uVar12 ^ 0x81;
            __abstime = (timespec *)0x0;
            CallSupervisor(0);
            if ((((pthread_rwlock_t *)0xfffffffffffff000 < __rwlock) && ((int)__rwlock != -0x16)) &&
               ((int)__rwlock != -0xe)) {
LAB_0010c2e4:
                    /* WARNING: Subroutine does not return */
              __libc_fatal(0x62,"The futex facility returned an unexpected error code.",uVar14,
                           uVar13,__abstime,uVar10);
            }
          }
          return 0x6e;
        }
        uVar14 = uVar10;
      } while ((uVar10 & 1) == 0);
      *puVar1 = uVar11;
    }
    DataMemoryBarrier(2,1);
    do {
    } while ((*puVar2 | 2) == 2);
  }
LAB_0010c210:
  (__rwlock->__data).__writer = *(int *)(lVar5 + -0x620);
  return 0;
code_r0x0010c51c:
  bVar7 = false;
  if (*puVar2 == uVar11) {
    cVar4 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(puVar2,0x10);
    if (bVar7) {
      *puVar2 = uVar11 + 0x7fffffff;
      cVar4 = ExclusiveMonitorsStatus();
    }
    bVar7 = cVar4 == '\0';
  }
  if (bVar7) goto code_r0x0010c538;
  goto LAB_0010c328;
code_r0x0010c538:
  uVar10 = (__rwlock->__data).__lock;
LAB_0010c350:
  uVar14 = uVar10 | 2;
  uVar12 = 3;
  if (!bVar6) {
    uVar12 = 1;
  }
  goto LAB_0010c1d8;
}

