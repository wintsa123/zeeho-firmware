// 功能：功能未能确认；可见对 __pthread_current_priority、__pthread_tpp_change_priority 的调用。
// rea decompile_all
// name: pthread_mutex_timedlock
// address: 0x109dd8
// body: available
// range: 0x109dd8-0x10a74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x10a378 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10a608 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10a704 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10a730 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int pthread_mutex_timedlock(pthread_mutex_t *__mutex,timespec *__abstime)

{
  int iVar1;
  __pthread_internal_list **pp_Var2;
  int iVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  undefined *puVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  __pthread_internal_list *p_Var13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined1 uStack0000000000000000;
  uint local_24;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  lVar7 = tpidr_el0;
  uVar10 = (__mutex->__data).__kind;
  uVar4 = *(uint *)(lVar7 + -0x620);
  uVar14 = uVar10 & 0x17f;
  if (0x23 < uVar14) {
    if (uVar14 < 0x44) {
      if (uVar14 < 0x40) {
        if (3 < uVar14 - 0x30) {
          return 0x16;
        }
        goto LAB_00109ed0;
      }
      uVar14 = (__mutex->__data).__lock;
      if (uVar4 != (__mutex->__data).__owner) {
LAB_0010a190:
        uVar10 = 0xffffffff;
LAB_0010a1ac:
        local_24 = uVar14 >> 0x13;
        iVar11 = __pthread_current_priority();
        if ((int)local_24 < iVar11) {
          if (uVar10 == 0xffffffff) {
            return 0x16;
          }
          local_24 = uVar10;
LAB_0010a380:
          iVar11 = 0x16;
LAB_0010a384:
          __pthread_tpp_change_priority(local_24,0xffffffff);
          return iVar11;
        }
        iVar11 = __pthread_tpp_change_priority(uVar10,local_24);
        if (iVar11 != 0) {
          return iVar11;
        }
        uVar10 = local_24 * 0x80000;
        do {
          uVar14 = (__mutex->__data).__lock;
          if (uVar14 != uVar10) break;
          cVar5 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(__mutex,0x10);
          if (bVar9) {
            (__mutex->__data).__lock = uVar10 | 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (uVar10 != uVar14) {
LAB_0010a2a8:
          uVar14 = (__mutex->__data).__lock;
          if (uVar14 == (uVar10 | 1)) goto code_r0x0010a2b4;
          goto LAB_0010a2bc;
        }
LAB_0010a2e4:
        if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("mutex->__data.__owner == 0","pthread_mutex_timedlock.c",0x26a,
                        "pthread_mutex_timedlock");
        }
        goto LAB_0010a140;
      }
      if ((uVar10 & 3) == 2) {
        return 0x23;
      }
      if ((uVar10 & 3) != 1) goto LAB_0010a190;
      uVar14 = (__mutex->__data).__count;
    }
    else {
      if (uVar14 == 0x100) {
        do {
          iVar11 = (__mutex->__data).__lock;
          if (iVar11 != 0) break;
          cVar5 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(__mutex,0x10);
          if (bVar9) {
            (__mutex->__data).__lock = 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar11 == 0) {
          return 0;
        }
        iVar11 = __lll_timedlock_wait(__mutex,__abstime,(__mutex->__data).__kind & 0x80);
        return iVar11;
      }
      if (uVar14 != 0x101) {
        return 0x16;
      }
LAB_0010a118:
      if ((__mutex->__data).__owner != uVar4) {
        do {
          iVar11 = (__mutex->__data).__lock;
          if (iVar11 != 0) break;
          cVar5 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(__mutex,0x10);
          if (bVar9) {
            (__mutex->__data).__lock = 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((iVar11 != 0) &&
           (iVar11 = __lll_timedlock_wait(__mutex,__abstime,(__mutex->__data).__kind & 0x80),
           iVar11 != 0)) {
          return iVar11;
        }
        goto LAB_0010a140;
      }
      uVar14 = (__mutex->__data).__count;
    }
    if (uVar14 == 0xffffffff) {
      return 0xb;
    }
LAB_0010a3c0:
    (__mutex->__data).__count = uVar14 + 1;
    return 0;
  }
  if (0x1f < uVar14) {
LAB_00109ed0:
    uVar14 = uVar10 & 3;
    uVar15 = uVar10 & 0x10;
    if ((uVar10 >> 4 & 1) != 0) {
      *(ulong *)(lVar7 + -0x600) = (ulong)&(__mutex->__data).__list.__next | 1;
    }
    if (uVar4 == ((__mutex->__data).__lock & 0x3fffffffU)) {
      if (uVar14 == 2) {
LAB_0010a634:
        *(undefined8 *)(lVar7 + -0x600) = 0;
        return 0x23;
      }
      if (uVar14 == 1) {
        uVar14 = (__mutex->__data).__count;
        *(undefined8 *)(lVar7 + -0x600) = 0;
        if (uVar14 == 0xffffffff) {
          return 0xb;
        }
        goto LAB_0010a3c0;
      }
    }
    do {
      iVar11 = (__mutex->__data).__lock;
      if (iVar11 != 0) break;
      cVar5 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(__mutex,0x10);
      if (bVar9) {
        (__mutex->__data).__lock = uVar4;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar11 == 0) {
      if (uVar15 != 0) goto LAB_0010a300;
    }
    else {
      CallSupervisor(0);
      uVar10 = (uint)__mutex;
      if (0xfffff000 < uVar10) {
        if (uVar10 != 0xffffff92) {
          if ((uVar10 & 0xffffffdf) != 0xffffffdd) {
            return -uVar10;
          }
          if (uVar10 == 0xffffffdd) {
            if (uVar14 - 1 < 2) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != EDEADLK || (kind != PTHREAD_MUTEX_ERRORCHECK_NP && kind != PTHREAD_MUTEX_RECURSIVE_NP)"
                            ,"pthread_mutex_timedlock.c",0x19e,"pthread_mutex_timedlock");
            }
          }
          else if (uVar15 != 0 && uVar10 == 0xfffffffd) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != ESRCH || !robust",
                          "pthread_mutex_timedlock.c",0x1a2,"pthread_mutex_timedlock");
          }
          CallSupervisor(0);
          lVar12 = __abstime->tv_sec - local_10;
          if (__abstime->tv_nsec - local_8 < 0) {
            lVar12 = lVar12 + -1;
          }
          puVar8 = PTR_00126f88;
          if (-1 < lVar12) {
            do {
              while (CallSupervisor(0),
                    (long *)0xffffffffffffefff < &local_20 &&
                    &uStack0000000000000000 != (undefined1 *)0xfffffffffffff020) {
                *(int *)(puVar8 + lVar7) = -(int)&local_20;
              }
            } while (&local_20 != (long *)0x0);
          }
        }
        return 0x6e;
      }
      uVar14 = (__mutex->__data).__lock;
      if (uVar15 != 0) {
        if ((uVar14 >> 0x1e & 1) != 0) {
          do {
            do {
              bVar9 = (__mutex->__data).__lock != uVar14;
              if (bVar9) break;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(__mutex,0x10);
              if (bVar6) {
                (__mutex->__data).__lock = uVar14 & 0xbfffffff;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (!bVar9) {
              *(uint *)((long)&__mutex->__data + 4) = 1;
              *(int *)((long)&__mutex->__data + 8) = 0x7fffffff;
              p_Var13 = *(__pthread_internal_list **)(lVar7 + -0x610);
              pp_Var2 = &(__mutex->__data).__list.__next;
              *(__pthread_internal_list ***)(((ulong)p_Var13 & 0xfffffffffffffffe) - 8) = pp_Var2;
              (__mutex->__data).__list.__prev = (__pthread_internal_list *)(lVar7 + -0x610);
              (__mutex->__data).__list.__next = p_Var13;
              *(ulong *)(lVar7 + -0x610) = (ulong)pp_Var2 | 1;
              *(undefined8 *)(lVar7 + -0x600) = 0;
              return 0x82;
            }
            uVar14 = (__mutex->__data).__lock;
          } while( true );
        }
LAB_0010a300:
        if ((__mutex->__data).__owner == 0x7ffffffe) {
          (__mutex->__data).__count = 0;
          CallSupervisor(0);
          *(undefined8 *)(lVar7 + -0x600) = 0;
          return 0x83;
        }
        (__mutex->__data).__count = 1;
        p_Var13 = *(__pthread_internal_list **)(lVar7 + -0x610);
        pp_Var2 = &(__mutex->__data).__list.__next;
        *(__pthread_internal_list ***)(((ulong)p_Var13 & 0xfffffffffffffffe) - 8) = pp_Var2;
        (__mutex->__data).__list.__prev = (__pthread_internal_list *)(lVar7 + -0x610);
        (__mutex->__data).__list.__next = p_Var13;
        *(ulong *)(lVar7 + -0x610) = (ulong)pp_Var2 | 1;
        *(undefined8 *)(lVar7 + -0x600) = 0;
        goto LAB_0010a000;
      }
      if ((uVar14 >> 0x1e & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("robust || (oldval & FUTEX_OWNER_DIED) == 0","pthread_mutex_timedlock.c",0x1be
                      ,"pthread_mutex_timedlock");
      }
    }
LAB_0010a140:
    (__mutex->__data).__count = 1;
    goto LAB_0010a000;
  }
  if (uVar14 == 2) {
    if ((__mutex->__data).__owner == uVar4) {
      return 0x23;
    }
  }
  else if (uVar14 < 3) {
    if (uVar14 != 0) {
      if (uVar14 != 1) {
        return 0x16;
      }
      goto LAB_0010a118;
    }
  }
  else {
    if (uVar14 != 3) {
      if (3 < uVar14 - 0x10) {
        return 0x16;
      }
      pp_Var2 = &(__mutex->__data).__list.__next;
      *(__pthread_internal_list ***)(lVar7 + -0x600) = pp_Var2;
      uVar14 = (__mutex->__data).__lock;
      uVar10 = 0;
LAB_00109e5c:
      do {
        uVar15 = uVar14;
        if (uVar14 == 0) {
          do {
            uVar15 = (__mutex->__data).__lock;
            if (uVar15 != 0) break;
            cVar5 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(__mutex,0x10);
            if (bVar9) {
              (__mutex->__data).__lock = uVar4 | uVar10;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (uVar15 == 0) {
            if ((__mutex->__data).__owner == 0x7ffffffe) {
              (__mutex->__data).__count = 0;
              do {
                iVar11 = (__mutex->__data).__lock;
                cVar5 = '\x01';
                bVar9 = (bool)ExclusiveMonitorPass(__mutex,0x10);
                if (bVar9) {
                  (__mutex->__data).__lock = 0;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (1 < iVar11) {
                CallSupervisor(0);
              }
              *(undefined8 *)(lVar7 + -0x600) = 0;
              return 0x83;
            }
            (__mutex->__data).__count = 1;
            p_Var13 = *(__pthread_internal_list **)(lVar7 + -0x610);
            *(__pthread_internal_list ***)(((ulong)p_Var13 & 0xfffffffffffffffe) - 8) = pp_Var2;
            (__mutex->__data).__list.__prev = (__pthread_internal_list *)(lVar7 + -0x610);
            (__mutex->__data).__list.__next = p_Var13;
            *(__pthread_internal_list ***)(lVar7 + -0x610) = pp_Var2;
            *(undefined8 *)(lVar7 + -0x600) = 0;
            goto LAB_0010a000;
          }
        }
        if ((uVar15 >> 0x1e & 1) == 0) {
          if ((uVar15 & 0x3fffffff) == uVar4) {
            uVar14 = (__mutex->__data).__kind & 0x7f;
            if (uVar14 == 0x12) goto LAB_0010a634;
            if (uVar14 == 0x11) {
              uVar14 = (__mutex->__data).__count;
              *(undefined8 *)(lVar7 + -0x600) = 0;
              if (uVar14 == 0xffffffff) {
                return 0xb;
              }
              (__mutex->__data).__count = uVar14 + 1;
              return uVar15 & 0x40000000;
            }
          }
          if (999999999 < (ulong)__abstime->tv_nsec) {
            return 0x16;
          }
          if (__abstime->tv_sec < 0) {
            return 0x6e;
          }
          if (-1 < (int)uVar15) {
            do {
              bVar9 = (__mutex->__data).__lock != uVar15;
              if (bVar9) break;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(__mutex,0x10);
              if (bVar6) {
                (__mutex->__data).__lock = uVar15 | 0x80000000;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (bVar9) {
              uVar14 = (__mutex->__data).__lock;
              goto LAB_00109e5c;
            }
          }
          CallSupervisor(0);
          if (__mutex == (pthread_mutex_t *)0xffffffffffffff92) {
            return 0x6e;
          }
          uVar10 = 0x80000000;
          uVar14 = (__mutex->__data).__lock;
          goto LAB_00109e5c;
        }
        do {
          uVar14 = (__mutex->__data).__lock;
          if (uVar14 != uVar15) break;
          cVar5 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(__mutex,0x10);
          if (bVar9) {
            (__mutex->__data).__lock = uVar15 & 0x80000000 | uVar4 | uVar10;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (uVar15 == uVar14) {
          *(uint *)((long)&__mutex->__data + 4) = 1;
          *(int *)((long)&__mutex->__data + 8) = 0x7fffffff;
          p_Var13 = *(__pthread_internal_list **)(lVar7 + -0x610);
          *(__pthread_internal_list ***)(((ulong)p_Var13 & 0xfffffffffffffffe) - 8) = pp_Var2;
          (__mutex->__data).__list.__prev = (__pthread_internal_list *)(lVar7 + -0x610);
          (__mutex->__data).__list.__next = p_Var13;
          *(__pthread_internal_list ***)(lVar7 + -0x610) = pp_Var2;
          *(undefined8 *)(lVar7 + -0x600) = 0;
          return 0x82;
        }
      } while( true );
    }
    if (__is_smp != 0) {
      do {
        iVar11 = (__mutex->__data).__lock;
        if (iVar11 != 0) break;
        cVar5 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(__mutex,0x10);
        if (bVar9) {
          (__mutex->__data).__lock = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar11 == 0) goto LAB_0010a000;
      iVar16 = 0;
      iVar11 = ((__mutex->__data).__spins + 5) * 2;
      if (100 < iVar11) {
        iVar11 = 100;
      }
      do {
        iVar1 = iVar16 + 1;
        if (iVar11 <= iVar16) goto LAB_0010a6a8;
        do {
          iVar3 = (__mutex->__data).__lock;
          if (iVar3 != 0) break;
          cVar5 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(__mutex,0x10);
          if (bVar9) {
            (__mutex->__data).__lock = 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        iVar16 = iVar1;
      } while (iVar3 != 0);
      iVar11 = 0;
      goto LAB_0010a0ec;
    }
  }
  do {
    iVar11 = (__mutex->__data).__lock;
    if (iVar11 != 0) break;
    cVar5 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(__mutex,0x10);
    if (bVar9) {
      (__mutex->__data).__lock = 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar11 == 0) goto LAB_0010a000;
  iVar11 = __lll_timedlock_wait(__mutex,__abstime,(__mutex->__data).__kind & 0x80);
  goto joined_r0x0010a108;
code_r0x0010a2b4:
  cVar5 = '\x01';
  bVar9 = (bool)ExclusiveMonitorPass(__mutex,0x10);
  if (bVar9) {
    (__mutex->__data).__lock = uVar10 | 2;
    cVar5 = ExclusiveMonitorsStatus();
  }
  if (cVar5 != '\0') goto LAB_0010a2a8;
LAB_0010a2bc:
  if ((uVar14 & 0xfff80000) == uVar10) {
    if (uVar10 != uVar14) {
      if (999999999 < (ulong)__abstime->tv_nsec) goto LAB_0010a380;
      __gettimeofday(&local_20,0);
      local_10 = __abstime->tv_sec - local_20;
      local_8 = __abstime->tv_nsec + local_18 * -1000;
      if (local_8 < 0) {
        local_10 = local_10 + -1;
        local_8 = local_8 + 1000000000;
      }
      if (local_10 < 0) {
        iVar11 = 0x6e;
        goto LAB_0010a384;
      }
      CallSupervisor(0);
    }
    do {
      uVar14 = (__mutex->__data).__lock;
      if (uVar14 != uVar10) break;
      cVar5 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(__mutex,0x10);
      if (bVar9) {
        (__mutex->__data).__lock = uVar10 | 2;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (uVar10 == uVar14) goto LAB_0010a2e4;
    goto LAB_0010a2a8;
  }
  uVar10 = local_24;
  goto LAB_0010a1ac;
  while( true ) {
    cVar5 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(__mutex,0x10);
    if (bVar9) {
      (__mutex->__data).__lock = 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
    if (cVar5 == '\0') break;
LAB_0010a6a8:
    iVar11 = (__mutex->__data).__lock;
    if (iVar11 != 0) break;
  }
  if (iVar11 == 0) {
    (__mutex->__data).__spins = (iVar1 - (__mutex->__data).__spins) / 8 + (__mutex->__data).__spins;
    goto LAB_0010a000;
  }
  iVar11 = __lll_timedlock_wait(__mutex,__abstime,(__mutex->__data).__kind & 0x80);
LAB_0010a0ec:
  (__mutex->__data).__spins = (iVar1 - (__mutex->__data).__spins) / 8 + (__mutex->__data).__spins;
joined_r0x0010a108:
  if (iVar11 != 0) {
    return iVar11;
  }
LAB_0010a000:
  (__mutex->__data).__owner = uVar4;
  (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
  return 0;
}

