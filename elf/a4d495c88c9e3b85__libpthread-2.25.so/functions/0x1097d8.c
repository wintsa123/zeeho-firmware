// 功能：功能未能确认；可见对 CallSupervisor、__pthread_current_priority 的调用。
// rea decompile_all
// name: pthread_mutex_trylock
// address: 0x1097d8
// body: available
// range: 0x1097d8-0x109dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109da8 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x109dc8 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_mutex_trylock(pthread_mutex_t *__mutex)

{
  __pthread_internal_list **pp_Var1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  __pthread_internal_list *p_Var11;
  uint uVar12;
  
  lVar7 = tpidr_el0;
  uVar2 = (__mutex->__data).__kind;
  uVar10 = uVar2 & 0x17f;
  uVar3 = *(uint *)(lVar7 + -0x620);
  if (uVar10 < 0x24) {
    if (uVar10 < 0x20) {
      if (3 < uVar10) {
        if (3 < uVar10 - 0x10) {
          return 0x16;
        }
        uVar10 = (__mutex->__data).__lock;
        pp_Var1 = &(__mutex->__data).__list.__next;
        *(__pthread_internal_list ***)(lVar7 + -0x600) = pp_Var1;
        do {
          while ((uVar10 >> 0x1e & 1) != 0) {
            do {
              uVar2 = (__mutex->__data).__lock;
              if (uVar2 != uVar10) break;
              cVar5 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(__mutex,0x10);
              if (bVar8) {
                (__mutex->__data).__lock = uVar10 & 0x80000000 | uVar3;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            bVar8 = uVar10 == uVar2;
            uVar10 = uVar2;
            if (bVar8) {
              p_Var11 = *(__pthread_internal_list **)(lVar7 + -0x610);
              *(uint *)((long)&__mutex->__data + 4) = 1;
              *(int *)((long)&__mutex->__data + 8) = 0x7fffffff;
              *(__pthread_internal_list ***)(((ulong)p_Var11 & 0xfffffffffffffffe) - 8) = pp_Var1;
              (__mutex->__data).__list.__prev = (__pthread_internal_list *)(lVar7 + -0x610);
              (__mutex->__data).__list.__next = p_Var11;
              *(__pthread_internal_list ***)(lVar7 + -0x610) = pp_Var1;
              *(undefined8 *)(lVar7 + -0x600) = 0;
              return 0x82;
            }
          }
          if ((uVar10 & 0x3fffffff) == uVar3) {
            uVar2 = (__mutex->__data).__kind & 0x7f;
            if (uVar2 == 0x12) goto LAB_00109d48;
            if (uVar2 == 0x11) {
              uVar2 = (__mutex->__data).__count;
              *(undefined8 *)(lVar7 + -0x600) = 0;
              if (uVar2 == 0xffffffff) {
                return 0xb;
              }
              (__mutex->__data).__count = uVar2 + 1;
              return uVar10 & 0x40000000;
            }
          }
          do {
            uVar10 = (__mutex->__data).__lock;
            if (uVar10 != 0) break;
            cVar5 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(__mutex,0x10);
            if (bVar8) {
              (__mutex->__data).__lock = uVar3;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (uVar10 == 0) {
            if ((__mutex->__data).__owner != 0x7ffffffe) {
              p_Var11 = *(__pthread_internal_list **)(lVar7 + -0x610);
              *(__pthread_internal_list ***)(((ulong)p_Var11 & 0xfffffffffffffffe) - 8) = pp_Var1;
              (__mutex->__data).__list.__prev = (__pthread_internal_list *)(lVar7 + -0x610);
              (__mutex->__data).__list.__next = p_Var11;
              uVar10 = (__mutex->__data).__nusers;
              *(__pthread_internal_list ***)(lVar7 + -0x610) = pp_Var1;
              *(undefined8 *)(lVar7 + -0x600) = 0;
              (__mutex->__data).__count = 1;
              (__mutex->__data).__owner = uVar3;
              (__mutex->__data).__nusers = uVar10 + 1;
              return 0;
            }
            goto LAB_00109b24;
          }
          if ((uVar10 >> 0x1e & 1) == 0) goto LAB_00109be0;
          if ((__mutex->__data).__owner == 0x7ffffffe) {
LAB_00109b24:
            (__mutex->__data).__count = 0;
            if (uVar3 == uVar10) {
              do {
                iVar9 = (__mutex->__data).__lock;
                cVar5 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(__mutex,0x10);
                if (bVar8) {
                  (__mutex->__data).__lock = 0;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (1 < iVar9) {
                CallSupervisor(0);
              }
            }
            *(undefined8 *)(lVar7 + -0x600) = 0;
            return 0x83;
          }
        } while( true );
      }
      if ((1 < uVar10) || (uVar10 == 0)) {
        do {
          iVar9 = (__mutex->__data).__lock;
          if (iVar9 != 0) break;
          cVar5 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(__mutex,0x10);
          if (bVar8) {
            (__mutex->__data).__lock = 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar9 == 0) {
          (__mutex->__data).__owner = uVar3;
          (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
          return 0;
        }
        return 0x10;
      }
      if (uVar10 != 1) {
        return 0x16;
      }
LAB_00109834:
      if ((__mutex->__data).__owner != uVar3) {
        do {
          iVar9 = (__mutex->__data).__lock;
          if (iVar9 != 0) break;
          cVar5 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(__mutex,0x10);
          if (bVar8) {
            (__mutex->__data).__lock = 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar9 == 0) {
          (__mutex->__data).__count = 1;
          (__mutex->__data).__owner = uVar3;
          (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
          return 0;
        }
        return 0x10;
      }
      uVar10 = (__mutex->__data).__count;
      goto joined_r0x00109d30;
    }
  }
  else {
    if (0x43 < uVar10) {
      if (uVar10 == 0x100) {
        do {
          iVar9 = (__mutex->__data).__lock;
          if (iVar9 != 0) break;
          cVar5 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(__mutex,0x10);
          if (bVar8) {
            (__mutex->__data).__lock = 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar9 == 0) {
          return 0;
        }
        return 0x10;
      }
      if (uVar10 != 0x101) {
        return 0x16;
      }
      goto LAB_00109834;
    }
    if (0x3f < uVar10) {
      uVar10 = (__mutex->__data).__lock;
      uVar12 = 0xffffffff;
      if (uVar3 == (__mutex->__data).__owner) {
        if ((uVar2 & 3) == 2) {
          return 0x23;
        }
        if ((uVar2 & 3) == 1) {
          if ((__mutex->__data).__count == 0xffffffff) {
            return 0xb;
          }
          (__mutex->__data).__count = (__mutex->__data).__count + 1;
          return 0;
        }
      }
      do {
        uVar2 = uVar10 >> 0x13;
        iVar9 = __pthread_current_priority();
        if ((int)uVar2 < iVar9) {
          if (uVar12 == 0xffffffff) {
            return 0x16;
          }
          __pthread_tpp_change_priority(uVar12,0xffffffff);
          return 0x16;
        }
        iVar9 = __pthread_tpp_change_priority(uVar12,uVar2);
        if (iVar9 != 0) {
          return iVar9;
        }
        uVar4 = uVar2 * 0x80000;
        do {
          uVar10 = (__mutex->__data).__lock;
          if (uVar10 != uVar4) break;
          cVar5 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(__mutex,0x10);
          if (bVar8) {
            (__mutex->__data).__lock = uVar4 | 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (uVar4 == uVar10) {
          if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("mutex->__data.__owner == 0","pthread_mutex_trylock.c",0x182,
                          "__pthread_mutex_trylock");
          }
          (__mutex->__data).__count = 1;
          (__mutex->__data).__owner = uVar3;
          (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
          return 0;
        }
        uVar12 = uVar2;
        if ((uVar10 & 0xfff80000) == uVar4) {
          __pthread_tpp_change_priority(uVar2,0xffffffff);
          return 0x10;
        }
      } while( true );
    }
    if (3 < uVar10 - 0x30) {
      return 0x16;
    }
  }
  if ((uVar2 >> 4 & 1) != 0) {
    *(ulong *)(lVar7 + -0x600) = (ulong)&(__mutex->__data).__list.__next | 1;
  }
  if (((__mutex->__data).__lock & 0x3fffffffU) == uVar3) {
    if ((uVar2 & 3) == 2) {
LAB_00109d48:
      *(undefined8 *)(lVar7 + -0x600) = 0;
      return 0x23;
    }
    if ((uVar2 & 3) == 1) {
      uVar10 = (__mutex->__data).__count;
      *(undefined8 *)(lVar7 + -0x600) = 0;
joined_r0x00109d30:
      if (uVar10 == 0xffffffff) {
        return 0xb;
      }
      (__mutex->__data).__count = uVar10 + 1;
      return 0;
    }
  }
  do {
    uVar10 = (__mutex->__data).__lock;
    if (uVar10 != 0) break;
    cVar5 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(__mutex,0x10);
    if (bVar8) {
      (__mutex->__data).__lock = uVar3;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (uVar10 == 0) {
    if ((uVar2 & 0x10) != 0) {
LAB_00109938:
      if ((__mutex->__data).__owner == 0x7ffffffe) {
        (__mutex->__data).__count = 0;
        CallSupervisor(0);
        *(undefined8 *)(lVar7 + -0x600) = 0;
        return 0x83;
      }
      p_Var11 = *(__pthread_internal_list **)(lVar7 + -0x610);
      pp_Var1 = &(__mutex->__data).__list.__next;
      *(__pthread_internal_list ***)(((ulong)p_Var11 & 0xfffffffffffffffe) - 8) = pp_Var1;
      (__mutex->__data).__list.__prev = (__pthread_internal_list *)(lVar7 + -0x610);
      (__mutex->__data).__list.__next = p_Var11;
      *(ulong *)(lVar7 + -0x610) = (ulong)pp_Var1 | 1;
      *(undefined8 *)(lVar7 + -0x600) = 0;
    }
    iVar9 = 0;
    (__mutex->__data).__count = 1;
    (__mutex->__data).__owner = uVar3;
    (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
  }
  else {
    if ((uVar10 >> 0x1e & 1) != 0) {
      if ((uVar2 & 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("robust","pthread_mutex_trylock.c",0xfa,"__pthread_mutex_trylock");
      }
      CallSupervisor(0);
      if ((int)__mutex != -0xb) {
        uVar10 = (__mutex->__data).__lock;
        if ((uVar10 >> 0x1e & 1) != 0) {
          do {
            do {
              bVar8 = (__mutex->__data).__lock != uVar10;
              if (bVar8) break;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(__mutex,0x10);
              if (bVar6) {
                (__mutex->__data).__lock = uVar10 & 0xbfffffff;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (!bVar8) {
              p_Var11 = *(__pthread_internal_list **)(lVar7 + -0x610);
              *(uint *)((long)&__mutex->__data + 4) = 1;
              *(int *)((long)&__mutex->__data + 8) = 0x7fffffff;
              pp_Var1 = &(__mutex->__data).__list.__next;
              *(__pthread_internal_list ***)(((ulong)p_Var11 & 0xfffffffffffffffe) - 8) = pp_Var1;
              (__mutex->__data).__list.__prev = (__pthread_internal_list *)(lVar7 + -0x610);
              (__mutex->__data).__list.__next = p_Var11;
              *(__pthread_internal_list ***)(lVar7 + -0x610) = pp_Var1;
              *(undefined8 *)(lVar7 + -0x600) = 0;
              return 0x82;
            }
            uVar10 = (__mutex->__data).__lock;
          } while( true );
        }
        goto LAB_00109938;
      }
    }
LAB_00109be0:
    iVar9 = 0x10;
    *(undefined8 *)(lVar7 + -0x600) = 0;
  }
  return iVar9;
}

