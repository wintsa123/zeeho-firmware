// 功能：功能未能确认；可见对 CallSupervisor、__pthread_current_priority 的调用。
// rea decompile_all
// name: __pthread_mutex_cond_lock_full
// address: 0x10ad00
// body: available
// range: 0x10ad00-0x10b32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x10b0c8 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10b258 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10b278 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10b32c to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint __pthread_mutex_cond_lock_full(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  undefined *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 uStack0000000000000000;
  undefined1 auStack_80 [128];
  
  lVar6 = tpidr_el0;
  uVar11 = param_1[4];
  uVar3 = *(uint *)(lVar6 + -0x620);
  uVar10 = uVar11 & 0x7f;
  if (uVar10 < 0x24) {
    if (0x1f < uVar10) goto LAB_0010aed4;
    if (3 < uVar10 - 0x10) {
      return 0x16;
    }
    puVar1 = param_1 + 8;
    *(uint **)(lVar6 + -0x600) = puVar1;
    uVar10 = *param_1;
LAB_0010ad58:
    do {
      if (uVar10 == 0) {
        do {
          uVar11 = *param_1;
          if (uVar11 != 0) break;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar5) {
            *param_1 = uVar3 | 0x80000000;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (uVar11 == 0) {
          if (param_1[2] == 0x7ffffffe) {
            param_1[1] = 0;
            do {
              uVar10 = *param_1;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
              if (bVar5) {
                *param_1 = 0;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (1 < (int)uVar10) {
              CallSupervisor(0);
            }
            *(undefined8 *)(lVar6 + -0x600) = 0;
            return 0x83;
          }
          param_1[1] = 1;
          uVar12 = *(ulong *)(lVar6 + -0x610);
          *(uint **)((uVar12 & 0xfffffffffffffffe) - 8) = puVar1;
          *(long *)(param_1 + 6) = lVar6 + -0x610;
          *(ulong *)(param_1 + 8) = uVar12;
          *(uint **)(lVar6 + -0x610) = puVar1;
          *(undefined8 *)(lVar6 + -0x600) = 0;
          goto LAB_0010ada8;
        }
      }
      else {
        uVar11 = uVar10;
      }
      if ((uVar11 >> 0x1e & 1) == 0) {
        if ((uVar11 & 0x3fffffff) == uVar3) {
          if ((param_1[4] & 0x7f) == 0x12) goto LAB_0010b2d8;
          if ((param_1[4] & 0x7f) == 0x11) {
            uVar10 = param_1[1];
            *(undefined8 *)(lVar6 + -0x600) = 0;
            if (uVar10 == 0xffffffff) {
              return 0xb;
            }
            param_1[1] = uVar10 + 1;
            return uVar11 & 0x40000000;
          }
        }
        if ((int)uVar11 < 0) {
LAB_0010b1dc:
          CallSupervisor(0);
        }
        else {
          do {
            uVar10 = *param_1;
            if (uVar10 != uVar11) break;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
            if (bVar5) {
              *param_1 = uVar11 | 0x80000000;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (uVar10 == uVar11) goto LAB_0010b1dc;
        }
        uVar10 = *param_1;
        goto LAB_0010ad58;
      }
      do {
        uVar10 = *param_1;
        if (uVar10 != uVar11) break;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar5) {
          *param_1 = uVar3 | 0x80000000;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    } while (uVar11 != uVar10);
    param_1[1] = 1;
    param_1[2] = 0x7fffffff;
    uVar12 = *(ulong *)(lVar6 + -0x610);
    *(uint **)((uVar12 & 0xfffffffffffffffe) - 8) = puVar1;
    *(long *)(param_1 + 6) = lVar6 + -0x610;
    *(ulong *)(param_1 + 8) = uVar12;
    *(uint **)(lVar6 + -0x610) = puVar1;
LAB_0010b174:
    uVar11 = param_1[3];
    uVar10 = 0x82;
    *(undefined8 *)(lVar6 + -0x600) = 0;
    param_1[3] = uVar11 - 1;
  }
  else {
    if (uVar10 < 0x30) {
      return 0x16;
    }
    if (0x33 < uVar10) {
      if (3 < uVar10 - 0x40) {
        return 0x16;
      }
      uVar12 = 0xffffffff;
      uVar13 = (ulong)*param_1;
      if (uVar3 == param_1[2]) {
        if ((uVar11 & 3) == 2) {
          return 0x23;
        }
        if ((uVar11 & 3) == 1) {
          if (param_1[1] == 0xffffffff) {
            return 0xb;
          }
          param_1[1] = param_1[1] + 1;
          return 0;
        }
      }
LAB_0010adf8:
      uVar7 = uVar13 >> 0x13;
      iVar9 = __pthread_current_priority();
      if ((int)uVar7 < iVar9) {
        if ((int)uVar12 == -1) {
          return 0x16;
        }
        __pthread_tpp_change_priority(uVar12,0xffffffff);
        return 0x16;
      }
      uVar10 = __pthread_tpp_change_priority(uVar12,uVar7);
      if (uVar10 != 0) {
        return uVar10;
      }
      uVar10 = (int)uVar7 * 0x80000;
      uVar11 = uVar10 | 2;
      do {
        uVar2 = *param_1;
        if (uVar2 != uVar10) break;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar5) {
          *param_1 = uVar11;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (uVar10 != uVar2) {
LAB_0010ae90:
        uVar2 = *param_1;
        if (uVar2 == (uVar10 | 1)) goto code_r0x0010ae9c;
        goto LAB_0010aea4;
      }
LAB_0010afc0:
      if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","../nptl/pthread_mutex_lock.c",0x246,
                      "__pthread_mutex_cond_lock_full");
      }
      goto LAB_0010afcc;
    }
LAB_0010aed4:
    uVar10 = uVar11 & 3;
    uVar2 = uVar11 & 0x10;
    if ((uVar11 >> 4 & 1) != 0) {
      *(ulong *)(lVar6 + -0x600) = (ulong)(param_1 + 8) | 1;
    }
    if ((*param_1 & 0x3fffffff) == uVar3) {
      if (uVar10 == 2) {
LAB_0010b2d8:
        *(undefined8 *)(lVar6 + -0x600) = 0;
        return 0x23;
      }
      if (uVar10 == 1) {
        uVar10 = param_1[1];
        *(undefined8 *)(lVar6 + -0x600) = 0;
        if (uVar10 == 0xffffffff) {
          return 0xb;
        }
        param_1[1] = uVar10 + 1;
        return 0;
      }
    }
    do {
      uVar11 = *param_1;
      if (uVar11 != 0) break;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar5) {
        *param_1 = uVar3 | 0x80000000;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (uVar11 == 0) {
      if (uVar2 == 0) goto LAB_0010afcc;
LAB_0010afdc:
      if (param_1[2] == 0x7ffffffe) {
        param_1[1] = 0;
        CallSupervisor(0);
        *(undefined8 *)(lVar6 + -0x600) = 0;
        return 0x83;
      }
      param_1[1] = 1;
      uVar12 = *(ulong *)(lVar6 + -0x610);
      *(uint **)((uVar12 & 0xfffffffffffffffe) - 8) = param_1 + 8;
      *(long *)(param_1 + 6) = lVar6 + -0x610;
      *(ulong *)(param_1 + 8) = uVar12;
      *(ulong *)(lVar6 + -0x610) = (ulong)(param_1 + 8) | 1;
      *(undefined8 *)(lVar6 + -0x600) = 0;
    }
    else {
      CallSupervisor(0);
      uVar11 = (uint)param_1;
      if ((0xfffff000 < uVar11) && ((uVar11 & 0xffffffdf) == 0xffffffdd)) {
        if (uVar11 == 0xffffffdd) {
          if (uVar10 - 1 < 2) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != EDEADLK || (kind != PTHREAD_MUTEX_ERRORCHECK_NP && kind != PTHREAD_MUTEX_RECURSIVE_NP)"
                          ,"../nptl/pthread_mutex_lock.c",0x1a8,"__pthread_mutex_cond_lock_full");
          }
        }
        else if (uVar2 != 0 && uVar11 == 0xfffffffd) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != ESRCH || !robust",
                        "../nptl/pthread_mutex_lock.c",0x1ab,"__pthread_mutex_cond_lock_full");
        }
        puVar8 = PTR_00126f88;
        do {
          do {
            CallSupervisor(0);
            CallSupervisor(0);
          } while (auStack_80 < (undefined1 *)0xfffffffffffff000 ||
                   &uStack0000000000000000 == (undefined1 *)0xfffffffffffff080);
          *(int *)(puVar8 + lVar6) = -(int)auStack_80;
        } while( true );
      }
      if (uVar2 != 0) {
        if ((*param_1 >> 0x1e & 1) == 0) goto LAB_0010afdc;
        do {
          uVar10 = *param_1;
          do {
            uVar11 = *param_1;
            if (uVar11 != uVar10) break;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
            if (bVar5) {
              *param_1 = uVar10 & 0xbfffffff;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        } while (uVar11 != uVar10);
        param_1[1] = 1;
        param_1[2] = 0x7fffffff;
        uVar12 = *(ulong *)(lVar6 + -0x610);
        *(uint **)((uVar12 & 0xfffffffffffffffe) - 8) = param_1 + 8;
        *(long *)(param_1 + 6) = lVar6 + -0x610;
        *(ulong *)(param_1 + 8) = uVar12;
        *(ulong *)(lVar6 + -0x610) = (ulong)(param_1 + 8) | 1;
        goto LAB_0010b174;
      }
      if ((*param_1 >> 0x1e & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("robust || (oldval & FUTEX_OWNER_DIED) == 0","../nptl/pthread_mutex_lock.c",
                      0x1b4,"__pthread_mutex_cond_lock_full");
      }
LAB_0010afcc:
      param_1[1] = 1;
    }
LAB_0010ada8:
    uVar10 = 0;
    param_1[2] = uVar3;
  }
  return uVar10;
code_r0x0010ae9c:
  cVar4 = '\x01';
  bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
  if (bVar5) {
    *param_1 = uVar11;
    cVar4 = ExclusiveMonitorsStatus();
  }
  if (cVar4 != '\0') goto LAB_0010ae90;
LAB_0010aea4:
  uVar13 = (ulong)uVar2;
  if ((uVar2 & 0xfff80000) == uVar10) {
    if (uVar10 != uVar2) {
      CallSupervisor(0);
    }
    do {
      uVar2 = *param_1;
      if (uVar2 != uVar10) break;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar5) {
        *param_1 = uVar11;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (uVar10 == uVar2) goto LAB_0010afc0;
    goto LAB_0010ae90;
  }
  uVar12 = uVar7;
  goto LAB_0010adf8;
}

