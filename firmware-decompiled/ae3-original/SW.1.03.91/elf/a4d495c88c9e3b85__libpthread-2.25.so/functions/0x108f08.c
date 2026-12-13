// 功能：功能未能确认；可见对 CallSupervisor、__pthread_current_priority 的调用。
// rea decompile_all
// name: __pthread_mutex_lock_full
// address: 0x108f08
// body: available
// range: 0x108f08-0x109553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x109298 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10947c to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10949c to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x109550 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint __pthread_mutex_lock_full(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  undefined1 uStack0000000000000000;
  undefined1 auStack_80 [128];
  
  lVar5 = tpidr_el0;
  uVar10 = param_1[4];
  uVar2 = *(uint *)(lVar5 + -0x620);
  uVar9 = uVar10 & 0x7f;
  if (uVar9 < 0x24) {
    if (uVar9 < 0x20) {
      if (3 < uVar9 - 0x10) {
        return 0x16;
      }
      puVar1 = param_1 + 8;
      *(uint **)(lVar5 + -0x600) = puVar1;
      uVar9 = *param_1;
      uVar10 = 0;
      do {
        if (uVar9 == 0) {
          do {
            uVar12 = *param_1;
            if (uVar12 != 0) break;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
            if (bVar4) {
              *param_1 = uVar2 | uVar10;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (uVar12 == 0) {
            if (param_1[2] == 0x7ffffffe) {
              param_1[1] = 0;
              do {
                uVar9 = *param_1;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
                if (bVar4) {
                  *param_1 = 0;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (1 < (int)uVar9) {
                CallSupervisor(0);
              }
              *(undefined8 *)(lVar5 + -0x600) = 0;
              return 0x83;
            }
            param_1[1] = 1;
            uVar11 = *(ulong *)(lVar5 + -0x610);
            *(uint **)((uVar11 & 0xfffffffffffffffe) - 8) = puVar1;
            *(long *)(param_1 + 6) = lVar5 + -0x610;
            *(ulong *)(param_1 + 8) = uVar11;
            *(uint **)(lVar5 + -0x610) = puVar1;
            *(undefined8 *)(lVar5 + -0x600) = 0;
            goto LAB_00108fb4;
          }
        }
        else {
          uVar12 = uVar9;
        }
        if ((uVar12 >> 0x1e & 1) == 0) {
          if ((uVar12 & 0x3fffffff) == uVar2) {
            if ((param_1[4] & 0x7f) == 0x12) goto LAB_001094fc;
            if ((param_1[4] & 0x7f) == 0x11) {
              uVar9 = param_1[1];
              *(undefined8 *)(lVar5 + -0x600) = 0;
              if (uVar9 == 0xffffffff) {
                return 0xb;
              }
              param_1[1] = uVar9 + 1;
              return uVar12 & 0x40000000;
            }
          }
          if ((int)uVar12 < 0) {
LAB_00109408:
            CallSupervisor(0);
            uVar10 = 0x80000000;
          }
          else {
            do {
              uVar9 = *param_1;
              if (uVar9 != uVar12) break;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
              if (bVar4) {
                *param_1 = uVar12 | 0x80000000;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (uVar9 == uVar12) goto LAB_00109408;
          }
          uVar9 = *param_1;
        }
        else {
          do {
            uVar9 = *param_1;
            if (uVar9 != uVar12) break;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
            if (bVar4) {
              *param_1 = uVar12 & 0x80000000 | uVar2 | uVar10;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (uVar12 == uVar9) {
            param_1[1] = 1;
            param_1[2] = 0x7fffffff;
            uVar11 = *(ulong *)(lVar5 + -0x610);
            *(uint **)((uVar11 & 0xfffffffffffffffe) - 8) = puVar1;
            *(long *)(param_1 + 6) = lVar5 + -0x610;
            *(ulong *)(param_1 + 8) = uVar11;
            *(uint **)(lVar5 + -0x610) = puVar1;
            *(undefined8 *)(lVar5 + -0x600) = 0;
            return 0x82;
          }
        }
      } while( true );
    }
  }
  else {
    if (uVar9 < 0x30) {
      return 0x16;
    }
    if (0x33 < uVar9) {
      if (3 < uVar9 - 0x40) {
        return 0x16;
      }
      uVar11 = 0xffffffff;
      uVar13 = (ulong)*param_1;
      if (uVar2 == param_1[2]) {
        if ((uVar10 & 3) == 2) {
          return 0x23;
        }
        if ((uVar10 & 3) == 1) {
          if (param_1[1] == 0xffffffff) {
            return 0xb;
          }
          param_1[1] = param_1[1] + 1;
          return 0;
        }
      }
LAB_0010900c:
      uVar6 = uVar13 >> 0x13;
      iVar8 = __pthread_current_priority();
      if ((int)uVar6 < iVar8) {
        if ((int)uVar11 == -1) {
          return 0x16;
        }
        __pthread_tpp_change_priority(uVar11,0xffffffff);
        return 0x16;
      }
      uVar9 = __pthread_tpp_change_priority(uVar11,uVar6);
      if (uVar9 != 0) {
        return uVar9;
      }
      uVar9 = (int)uVar6 * 0x80000;
      do {
        uVar10 = *param_1;
        if (uVar10 != uVar9) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar4) {
          *param_1 = uVar9 | 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (uVar9 != uVar10) {
LAB_001090a4:
        uVar10 = *param_1;
        if (uVar10 == (uVar9 | 1)) goto code_r0x001090b0;
        goto LAB_001090b8;
      }
LAB_001091c8:
      if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","pthread_mutex_lock.c",0x246,
                      "__pthread_mutex_lock_full");
      }
      goto LAB_001091d4;
    }
  }
  uVar9 = uVar10 & 3;
  uVar12 = uVar10 & 0x10;
  if ((uVar10 >> 4 & 1) != 0) {
    *(ulong *)(lVar5 + -0x600) = (ulong)(param_1 + 8) | 1;
  }
  if ((*param_1 & 0x3fffffff) == uVar2) {
    if (uVar9 == 2) {
LAB_001094fc:
      *(undefined8 *)(lVar5 + -0x600) = 0;
      return 0x23;
    }
    if (uVar9 == 1) {
      uVar9 = param_1[1];
      *(undefined8 *)(lVar5 + -0x600) = 0;
      if (uVar9 == 0xffffffff) {
        return 0xb;
      }
      param_1[1] = uVar9 + 1;
      return 0;
    }
  }
  do {
    uVar10 = *param_1;
    if (uVar10 != 0) break;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar4) {
      *param_1 = uVar2;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (uVar10 == 0) {
    if (uVar12 != 0) goto LAB_001091f4;
  }
  else {
    CallSupervisor(0);
    uVar10 = (uint)param_1;
    if ((0xfffff000 < uVar10) && ((uVar10 & 0xffffffdf) == 0xffffffdd)) {
      if (uVar10 == 0xffffffdd) {
        if (uVar9 - 1 < 2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != EDEADLK || (kind != PTHREAD_MUTEX_ERRORCHECK_NP && kind != PTHREAD_MUTEX_RECURSIVE_NP)"
                        ,"pthread_mutex_lock.c",0x1a8,"__pthread_mutex_lock_full");
        }
      }
      else if (uVar12 != 0 && uVar10 == 0xfffffffd) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != ESRCH || !robust","pthread_mutex_lock.c"
                      ,0x1ab,"__pthread_mutex_lock_full");
      }
      puVar7 = PTR_00126f88;
      do {
        do {
          CallSupervisor(0);
          CallSupervisor(0);
        } while (auStack_80 < (undefined1 *)0xfffffffffffff000 ||
                 &uStack0000000000000000 == (undefined1 *)0xfffffffffffff080);
        *(int *)(puVar7 + lVar5) = -(int)auStack_80;
      } while( true );
    }
    if (uVar12 != 0) {
      if ((*param_1 >> 0x1e & 1) != 0) {
        do {
          uVar9 = *param_1;
          do {
            uVar10 = *param_1;
            if (uVar10 != uVar9) break;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
            if (bVar4) {
              *param_1 = uVar9 & 0xbfffffff;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (uVar10 == uVar9) {
            param_1[1] = 1;
            param_1[2] = 0x7fffffff;
            uVar11 = *(ulong *)(lVar5 + -0x610);
            *(uint **)((uVar11 & 0xfffffffffffffffe) - 8) = param_1 + 8;
            *(long *)(param_1 + 6) = lVar5 + -0x610;
            *(ulong *)(param_1 + 8) = uVar11;
            *(ulong *)(lVar5 + -0x610) = (ulong)(param_1 + 8) | 1;
            *(undefined8 *)(lVar5 + -0x600) = 0;
            return 0x82;
          }
        } while( true );
      }
LAB_001091f4:
      if (param_1[2] == 0x7ffffffe) {
        param_1[1] = 0;
        CallSupervisor(0);
        *(undefined8 *)(lVar5 + -0x600) = 0;
        return 0x83;
      }
      param_1[1] = 1;
      uVar11 = *(ulong *)(lVar5 + -0x610);
      *(uint **)((uVar11 & 0xfffffffffffffffe) - 8) = param_1 + 8;
      *(long *)(param_1 + 6) = lVar5 + -0x610;
      *(ulong *)(param_1 + 8) = uVar11;
      *(ulong *)(lVar5 + -0x610) = (ulong)(param_1 + 8) | 1;
      *(undefined8 *)(lVar5 + -0x600) = 0;
      goto LAB_00108fb4;
    }
    if ((*param_1 >> 0x1e & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("robust || (oldval & FUTEX_OWNER_DIED) == 0","pthread_mutex_lock.c",0x1b4,
                    "__pthread_mutex_lock_full");
    }
  }
LAB_001091d4:
  param_1[1] = 1;
LAB_00108fb4:
  param_1[2] = uVar2;
  param_1[3] = param_1[3] + 1;
  return 0;
code_r0x001090b0:
  cVar3 = '\x01';
  bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
  if (bVar4) {
    *param_1 = uVar9 | 2;
    cVar3 = ExclusiveMonitorsStatus();
  }
  if (cVar3 != '\0') goto LAB_001090a4;
LAB_001090b8:
  uVar13 = (ulong)uVar10;
  if ((uVar10 & 0xfff80000) == uVar9) {
    if (uVar9 != uVar10) {
      CallSupervisor(0);
    }
    do {
      uVar10 = *param_1;
      if (uVar10 != uVar9) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar4) {
        *param_1 = uVar9 | 2;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (uVar9 == uVar10) goto LAB_001091c8;
    goto LAB_001090a4;
  }
  uVar11 = uVar6;
  goto LAB_0010900c;
}

