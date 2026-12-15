// 功能：功能未能确认；可见对 CallSupervisor、__libc_fatal 的调用。
// rea decompile_all
// name: pthread_rwlock_wrlock
// address: 0x10bd10
// body: available
// range: 0x10bd10-0x10c17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10bf44 to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_rwlock_wrlock(pthread_rwlock_t *__rwlock)

{
  uint *puVar1;
  uint *puVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  pthread_rwlock_t *ppVar12;
  uint uVar13;
  undefined8 uVar14;
  ulong uVar15;
  uint uVar16;
  
  lVar5 = tpidr_el0;
  if ((__rwlock->__data).__writer == *(int *)(lVar5 + -0x620)) {
    return 0x23;
  }
  do {
    uVar16 = (__rwlock->__data).__lock;
    cVar4 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
    if (bVar6) {
      (__rwlock->__data).__lock = uVar16 | 2;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  ppVar12 = (pthread_rwlock_t *)&(__rwlock->__data).__writer_wakeup;
  uVar13 = 1;
  uVar9 = uVar16 & 2;
  iVar8 = (int)ppVar12;
  if ((uVar16 >> 1 & 1) != 0) {
    uVar13 = (__rwlock->__data).__flags;
    if (uVar13 != 0) {
      puVar1 = &(__rwlock->__data).__nr_readers;
      do {
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar6) {
          *puVar1 = *puVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    puVar1 = &(__rwlock->__data).__nr_readers;
    bVar6 = false;
LAB_0010bdc0:
    do {
      while (uVar9 == 0) {
        uVar9 = (__rwlock->__data).__lock;
        bVar7 = false;
        if (uVar9 == uVar16) {
          cVar4 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
          if (bVar7) {
            (__rwlock->__data).__lock = uVar16 | 2;
            cVar4 = ExclusiveMonitorsStatus();
          }
          bVar7 = cVar4 == '\0';
        }
        uVar16 = uVar9;
        if (bVar7) {
          if (uVar13 != 0) {
            puVar1 = &(__rwlock->__data).__nr_readers;
            do {
              cVar4 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar7) {
                *puVar1 = *puVar1 - 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
          }
          goto LAB_0010bde8;
        }
LAB_0010bf4c:
        uVar9 = uVar16 & 2;
      }
      if ((uVar13 != 0) && (uVar11 = *puVar1, (int)uVar11 < 0)) goto code_r0x0010c064;
      uVar16 = 0;
      if ((__rwlock->__data).__shared != 0) {
        uVar16 = 0x80;
      }
      uVar9 = *(uint *)ppVar12;
      if ((uVar9 & 0xfffffffd) != 1) {
LAB_0010bf48:
        uVar16 = (__rwlock->__data).__lock;
        goto LAB_0010bf4c;
      }
      if (uVar9 != 3) {
        bVar7 = false;
        if (*(uint *)ppVar12 == uVar9) {
          cVar4 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(ppVar12,0x10);
          if (bVar7) {
            *(uint *)ppVar12 = 3;
            cVar4 = ExclusiveMonitorsStatus();
          }
          bVar7 = cVar4 == '\0';
        }
        if (!bVar7) goto LAB_0010bf48;
      }
      uVar16 = uVar16 ^ 0x189;
      uVar14 = 3;
      uVar9 = 0;
      uVar15 = 0xffffffff;
      CallSupervisor(0);
      if ((uint *)0xffffffffffffefff < ppVar12 && __rwlock != (pthread_rwlock_t *)0xffffffffffffeff4
         ) {
        if ((iVar8 == -0xb) || (iVar8 == -4)) {
          if (iVar8 != -0x6e) goto LAB_0010be68;
        }
        else if (iVar8 != -0x6e) goto LAB_0010bf34;
        if (uVar13 == 0) {
          return 0x6e;
        }
        puVar1 = &(__rwlock->__data).__nr_readers;
        uVar16 = *puVar1;
        do {
          uVar9 = uVar16 - 1;
          if (uVar16 == 0x80000001) {
            uVar9 = 0;
          }
          uVar13 = *puVar1;
          bVar6 = false;
          if (uVar13 == uVar16) {
            cVar4 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar6) {
              *puVar1 = uVar9;
              cVar4 = ExclusiveMonitorsStatus();
            }
            bVar6 = cVar4 == '\0';
          }
          uVar16 = uVar13;
        } while (!bVar6);
        if (uVar13 != 0x80000001) {
          return 0x6e;
        }
        uVar16 = (__rwlock->__data).__lock | 2;
        uVar13 = 3;
        break;
      }
LAB_0010be68:
      uVar16 = (__rwlock->__data).__lock;
      uVar9 = uVar16 & 2;
      bVar6 = true;
    } while( true );
  }
LAB_0010bd50:
  *(uint *)ppVar12 = uVar13;
  if ((uVar16 & 1) == 0) {
    do {
      if (uVar16 >> 3 != 0) break;
      uVar9 = (__rwlock->__data).__lock;
      bVar6 = false;
      if (uVar9 == uVar16) {
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
        if (bVar6) {
          (__rwlock->__data).__lock = uVar16 | 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
        bVar6 = cVar4 == '\0';
      }
      if (bVar6) {
        (__rwlock->__data).__readers_wakeup = 1;
        goto LAB_0010bd88;
      }
      uVar16 = uVar9;
    } while ((uVar9 & 1) == 0);
    puVar1 = &(__rwlock->__data).__readers_wakeup;
    bVar6 = false;
LAB_0010be98:
    do {
      uVar16 = *puVar1;
      if ((uVar16 | 2) != 2) {
        if (bVar6) goto LAB_0010bd88;
        if (((__rwlock->__data).__lock & 1U) == 0) goto LAB_0010be98;
        uVar16 = *puVar1;
        if ((uVar16 | 2) != 2) goto LAB_0010bd88;
        bVar6 = true;
      }
      uVar13 = 0;
      if ((__rwlock->__data).__shared != 0) {
        uVar13 = 0x80;
      }
      if ((uVar16 >> 1 & 1) == 0) {
        bVar7 = false;
        if (*puVar1 == uVar16) {
          cVar4 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar7) {
            *puVar1 = 2;
            cVar4 = ExclusiveMonitorsStatus();
          }
          bVar7 = cVar4 == '\0';
        }
        if (!bVar7) goto LAB_0010be98;
      }
      uVar16 = uVar13 ^ 0x189;
      uVar14 = 2;
      uVar9 = 0;
      uVar15 = 0xffffffff;
      CallSupervisor(0);
      if (puVar1 < (uint *)0xfffffffffffff000 || __rwlock == (pthread_rwlock_t *)0xffffffffffffeff8)
      goto LAB_0010be98;
      iVar10 = (int)puVar1;
      if ((iVar10 != -0xb) && (iVar10 != -4)) {
        if (iVar10 != -0x6e) goto LAB_0010bf34;
        break;
      }
    } while (iVar10 != -0x6e);
    if ((__rwlock->__data).__flags != 0) {
      puVar2 = &(__rwlock->__data).__nr_readers;
      if (*puVar2 != 0) {
        do {
          uVar16 = *(uint *)ppVar12;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(ppVar12,0x10);
          if (bVar6) {
            *(uint *)ppVar12 = 0;
            cVar4 = ExclusiveMonitorsStatus();
          }
          uVar11 = *puVar2;
        } while (cVar4 != '\0');
        do {
          uVar9 = *puVar2;
          bVar6 = false;
          if (uVar9 == uVar11) {
            bVar3 = 1;
            bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
            if (bVar6) {
              *puVar2 = uVar11 | 0x80000000;
              bVar3 = ExclusiveMonitorsStatus();
            }
            uVar15 = (ulong)bVar3;
            bVar6 = bVar3 == 0;
          }
          if (bVar6) {
            if ((uVar16 >> 1 & 1) == 0) {
              return 0x6e;
            }
            uVar14 = 1;
            goto LAB_0010bfec;
          }
          uVar11 = uVar9;
        } while (uVar9 != 0);
        *(uint *)ppVar12 = uVar16;
      }
    }
    uVar16 = (__rwlock->__data).__lock;
    if ((uVar16 & 1) == 0) {
      do {
        uVar11 = *(uint *)ppVar12;
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ppVar12,0x10);
        if (bVar6) {
          *(uint *)ppVar12 = uVar16 & 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      do {
        uVar9 = (__rwlock->__data).__lock;
        bVar6 = false;
        if (uVar9 == uVar16) {
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(__rwlock,0x10);
          if (bVar6) {
            (__rwlock->__data).__lock = (uVar16 ^ 2) & 0xfffffffb;
            cVar4 = ExclusiveMonitorsStatus();
          }
          bVar6 = cVar4 == '\0';
        }
        if (bVar6) {
          if ((uVar11 >> 1 & 1) != 0) {
            uVar16 = uVar13 ^ 0x81;
            uVar14 = 1;
            CallSupervisor(0);
            if ((((uint *)0xffffffffffffefff < ppVar12 &&
                  __rwlock != (pthread_rwlock_t *)0xffffffffffffeff4) && (iVar8 != -0x16)) &&
               (iVar8 != -0xe)) goto LAB_0010bf34;
          }
          if ((uVar9 >> 2 & 1) != 0) {
            uVar14 = 0x7fffffff;
            ppVar12 = __rwlock;
LAB_0010bfec:
            uVar16 = uVar13 ^ 0x81;
            CallSupervisor(0);
            if ((((pthread_rwlock_t *)0xfffffffffffff000 < ppVar12) && ((int)ppVar12 != -0x16)) &&
               ((int)ppVar12 != -0xe)) {
LAB_0010bf34:
                    /* WARNING: Subroutine does not return */
              __libc_fatal(0x62,"The futex facility returned an unexpected error code.",uVar16,
                           uVar14,0,uVar9,uVar15);
            }
          }
          return 0x6e;
        }
        uVar16 = uVar9;
      } while ((uVar9 & 1) == 0);
      *(uint *)ppVar12 = uVar11;
    }
    DataMemoryBarrier(2,1);
    do {
    } while ((*puVar1 | 2) == 2);
  }
LAB_0010bd88:
  (__rwlock->__data).__writer = *(int *)(lVar5 + -0x620);
  return 0;
code_r0x0010c064:
  bVar7 = false;
  if (*puVar1 == uVar11) {
    cVar4 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar7) {
      *puVar1 = uVar11 + 0x7fffffff;
      cVar4 = ExclusiveMonitorsStatus();
    }
    bVar7 = cVar4 == '\0';
  }
  if (bVar7) goto code_r0x0010c080;
  goto LAB_0010bdc0;
code_r0x0010c080:
  uVar9 = (__rwlock->__data).__lock;
LAB_0010bde8:
  uVar16 = uVar9 | 2;
  uVar13 = 3;
  if (!bVar6) {
    uVar13 = 1;
  }
  goto LAB_0010bd50;
}

