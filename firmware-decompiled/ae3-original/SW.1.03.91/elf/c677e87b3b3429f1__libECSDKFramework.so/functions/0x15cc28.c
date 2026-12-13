// 功能：功能未能确认；可见对 std::__throw_system_error、std::chrono::_V2::system_clock::now 的调用。
// rea decompile_all
// name: ECSDKFrameWork::CallBackEventManager::run
// address: 0x15cc28
// body: available
// range: 0x15cc28-0x15d23f inclusive
// range: 0x15d270-0x15d273 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15d270 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0015cff8) */
/* WARNING: Removing unreachable block (ram,0x0015d008) */
/* WARNING: Removing unreachable block (ram,0x0015d018) */
/* WARNING: Removing unreachable block (ram,0x0015ceac) */
/* WARNING: Removing unreachable block (ram,0x0015cec0) */
/* WARNING: Removing unreachable block (ram,0x0015ced0) */
/* WARNING: Removing unreachable block (ram,0x0015cef4) */
/* WARNING: Removing unreachable block (ram,0x0015d064) */
/* WARNING: Removing unreachable block (ram,0x0015d074) */
/* WARNING: Removing unreachable block (ram,0x0015d1fc) */
/* WARNING: Removing unreachable block (ram,0x0015d20c) */
/* WARNING: Removing unreachable block (ram,0x0015d1cc) */
/* WARNING: Removing unreachable block (ram,0x0015d1dc) */
/* ECSDKFrameWork::CallBackEventManager::run() */

void __thiscall ECSDKFrameWork::CallBackEventManager::run(CallBackEventManager *this)

{
  long *plVar1;
  int *piVar2;
  CallBackEventManager CVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  AEvent *local_30;
  long *local_28;
  pthread_mutex_t *local_20;
  char local_18;
  timespec local_10;
  
  local_30 = (AEvent *)0x0;
  local_28 = (long *)0x0;
LAB_0015cc70:
  do {
    CVar3 = this[0x78];
    plVar11 = local_28;
joined_r0x0015cc74:
    local_28 = plVar11;
    if (CVar3 == (CallBackEventManager)0x0) {
      if (plVar11 == (long *)0x0) {
        return;
      }
      plVar1 = plVar11 + 1;
      do {
        lVar9 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar9 != 1) {
        return;
      }
      (**(code **)(*plVar11 + 0x10))(plVar11);
      piVar2 = (int *)((long)plVar11 + 0xc);
      do {
        iVar6 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
LAB_0015ce7c:
      if (iVar6 == 1) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
        return;
      }
      return;
    }
    local_20 = (pthread_mutex_t *)(this + 0x10);
    local_18 = 0;
    iVar6 = pthread_mutex_lock(local_20);
    plVar11 = local_28;
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0015d270 to 0015d273 has its CatchHandler @ 0015d240 */
      std::__throw_system_error(iVar6);
    }
    local_30 = (AEvent *)0x0;
    local_28 = (long *)0x0;
    local_18 = '\x01';
    if (plVar11 != (long *)0x0) {
      plVar1 = plVar11 + 1;
      do {
        lVar9 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar9 == 1) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        piVar2 = (int *)((long)plVar11 + 0xc);
        do {
          iVar6 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 == 1) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
    }
    puVar8 = *(undefined8 **)(this + 0x90);
    if (puVar8 == *(undefined8 **)(this + 0xb0)) {
      CVar3 = this[0x78];
      while (CVar3 != (CallBackEventManager)0x0) {
        lVar9 = std::chrono::_V2::system_clock::now();
        local_10.tv_sec = (lVar9 + 200000000) / 1000000000;
        local_10.tv_nsec = (lVar9 + 200000000) % 1000000000;
                    /* try { // try from 0015cd20 to 0015cd23 has its CatchHandler @ 0015d258 */
        pthread_cond_timedwait((pthread_cond_t *)(this + 0x40),local_20,&local_10);
        std::chrono::_V2::system_clock::now();
        puVar8 = *(undefined8 **)(this + 0x90);
        if (puVar8 != *(undefined8 **)(this + 0xb0)) goto LAB_0015cd38;
        CVar3 = this[0x78];
      }
    }
    else {
LAB_0015cd38:
      plVar1 = local_28;
      local_30 = (AEvent *)*puVar8;
      plVar11 = (long *)puVar8[1];
      if (plVar11 != local_28) {
        if (plVar11 != (long *)0x0) {
          plVar10 = plVar11 + 1;
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
            if (bVar5) {
              *(int *)plVar10 = (int)*plVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
        if (local_28 != (long *)0x0) {
          do {
            plVar10 = local_28 + 1;
            lVar9 = *plVar10;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
            if (bVar5) {
              *(int *)plVar10 = (int)lVar9 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar9 == 1) {
            (**(code **)(*local_28 + 0x10))(local_28);
            piVar2 = (int *)((long)plVar1 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar6 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar1 + 0x18))(plVar1);
            }
          }
        }
        local_28 = plVar11;
      }
      lVar9 = *(long *)(this + 0x90);
      plVar11 = *(long **)(lVar9 + 8);
      if (lVar9 == *(long *)(this + 0xa0) + -0x10) {
        if (plVar11 != (long *)0x0) {
          plVar1 = plVar11 + 1;
          do {
            lVar9 = *plVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar9 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar9 == 1) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            piVar2 = (int *)((long)plVar11 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar6 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar11 + 0x18))(plVar11);
            }
          }
        }
        operator_delete(*(void **)(this + 0x98));
        lVar9 = *(long *)(*(long *)(this + 0xa8) + 8);
        *(long *)(this + 0x98) = lVar9;
        *(long *)(this + 0xa8) = *(long *)(this + 0xa8) + 8;
        *(long *)(this + 0xa0) = lVar9 + 0x200;
        *(long *)(this + 0x90) = lVar9;
      }
      else {
        if (plVar11 != (long *)0x0) {
          plVar1 = plVar11 + 1;
          do {
            lVar9 = *plVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar9 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar9 == 1) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            piVar2 = (int *)((long)plVar11 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar6 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar11 + 0x18))(plVar11);
            }
          }
          lVar9 = *(long *)(this + 0x90);
        }
        *(long *)(this + 0x90) = lVar9 + 0x10;
      }
    }
    plVar11 = local_28;
    if ((local_18 != '\0') && (local_20 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_20);
      plVar11 = local_28;
    }
    local_28 = plVar11;
    if (local_30 == (AEvent *)0x0) {
      if (plVar11 == (long *)0x0) {
        return;
      }
      plVar1 = plVar11 + 1;
      do {
        lVar9 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar9 != 1) {
        return;
      }
      (**(code **)(*plVar11 + 0x10))(plVar11);
      piVar2 = (int *)((long)plVar11 + 0xc);
      do {
        iVar6 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      goto LAB_0015ce7c;
    }
                    /* try { // try from 0015cdf4 to 0015cff3 has its CatchHandler @ 0015d240 */
    iVar6 = AEvent::getEventType(local_30);
    if (iVar6 == 5) {
      handleLicenseAuthFailed(this,(shared_ptr *)&local_30);
      goto LAB_0015cc70;
    }
    if (iVar6 < 6) {
      if (iVar6 == 2) {
        handleConnectStatus(this,(shared_ptr *)&local_30);
        goto LAB_0015cc70;
      }
      if (iVar6 != 4) goto LAB_0015cf9c;
      handleStatusMessage(this,(shared_ptr *)&local_30);
      CVar3 = this[0x78];
      plVar11 = local_28;
      goto joined_r0x0015cc74;
    }
    if (iVar6 == 6) {
      handleLicenseAuthSuccess(this,(shared_ptr *)&local_30);
      goto LAB_0015cc70;
    }
    if (iVar6 == 7) {
      handlePhoneAppInfo(this,(shared_ptr *)&local_30);
      goto LAB_0015cc70;
    }
LAB_0015cf9c:
    uVar7 = AEvent::getEventType(local_30);
    ecLog(0x10,4,"ERROR","[CallBackEventManager]:run_Handle Unknown event:%d",uVar7);
  } while( true );
}

