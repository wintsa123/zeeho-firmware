// 功能：Muxer：删除 client。
// rea decompile_all
// name: CarbitECSDK::Muxer::delete_client
// address: 0x1acb68
// body: available
// range: 0x1acb68-0x1acf13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1acf10 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001acd48) */
/* WARNING: Removing unreachable block (ram,0x001acd58) */
/* WARNING: Removing unreachable block (ram,0x001ace04) */
/* WARNING: Removing unreachable block (ram,0x001ace14) */
/* CarbitECSDK::Muxer::delete_client(std::shared_ptr<CarbitECSDK::imuxClient>) */

undefined8 __thiscall CarbitECSDK::Muxer::delete_client(Muxer *this,long *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  imuxClient *this_00;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  
  imux_log(3,"delete_client %d",*(undefined4 *)(*param_2 + 0x50));
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x80));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  plVar6 = *(long **)(this + 200);
  lVar5 = *param_2;
  plVar11 = *(long **)(this + 0xd0);
  lVar8 = (long)plVar11 - (long)plVar6;
  if (lVar8 >> 6 < 1) {
LAB_001acc68:
    lVar8 = lVar8 >> 4;
    if (lVar8 == 2) {
LAB_001aceb4:
      plVar9 = plVar6;
      if (*plVar6 == lVar5) goto LAB_001accc8;
      plVar9 = plVar6 + 2;
    }
    else {
      plVar9 = plVar6;
      if (lVar8 == 3) {
        if (*plVar6 == lVar5) goto LAB_001accc8;
        plVar6 = plVar6 + 2;
        goto LAB_001aceb4;
      }
      if (lVar8 != 1) goto LAB_001acc80;
    }
    if (*plVar9 != lVar5) goto LAB_001acc80;
  }
  else if (*plVar6 == lVar5) {
    plVar9 = plVar6;
  }
  else {
    plVar9 = plVar6 + 2;
    if ((plVar6[2] != lVar5) && (plVar9 = plVar6 + 4, plVar6[4] != lVar5)) {
      plVar10 = plVar6 + (lVar8 >> 6) * 8;
      plVar7 = plVar6;
      if (plVar6[6] != lVar5) {
        while (plVar6 = plVar7 + 8, plVar6 != plVar10) {
          plVar9 = plVar6;
          if (plVar7[8] == lVar5) goto LAB_001accc8;
          if (plVar7[10] == lVar5) {
            plVar9 = plVar7 + 10;
            goto LAB_001accc8;
          }
          if (plVar7[0xc] == lVar5) {
            plVar9 = plVar7 + 0xc;
            goto LAB_001accc8;
          }
          if (plVar7[0xe] == lVar5) {
            plVar9 = plVar7 + 0xe;
            goto LAB_001accc8;
          }
          plVar7 = plVar6;
        }
        lVar8 = (long)plVar11 - (long)plVar10;
        goto LAB_001acc68;
      }
      plVar9 = plVar6 + 6;
    }
  }
LAB_001accc8:
  if (plVar11 == plVar9) goto LAB_001acc80;
  plVar6 = plVar9 + 2;
  if (plVar11 == plVar6) {
    plVar11 = plVar9;
    plVar10 = plVar6;
LAB_001acda8:
    while( true ) {
      plVar9 = (long *)plVar9[1];
      if (plVar9 != (long *)0x0) {
        plVar7 = plVar9 + 1;
        do {
          lVar8 = *plVar7;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
          if (bVar3) {
            *(int *)plVar7 = (int)lVar8 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if ((int)lVar8 == 1) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          piVar1 = (int *)((long)plVar9 + 0xc);
          do {
            iVar4 = *piVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar4 == 1) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
      }
      if (plVar10 == plVar6) break;
      plVar9 = plVar6;
      plVar6 = plVar6 + 2;
    }
    this_00 = (imuxClient *)*param_2;
    *(long **)(this + 0xd0) = plVar11;
    imuxClient::kill(this_00);
  }
  else {
    while( true ) {
      lVar8 = *plVar6;
      if (lVar5 != lVar8) {
        lVar5 = plVar6[1];
        *plVar6 = 0;
        plVar6[1] = 0;
        plVar10 = (long *)plVar9[1];
        *plVar9 = lVar8;
        plVar9[1] = lVar5;
        if (plVar10 != (long *)0x0) {
          plVar7 = plVar10 + 1;
          do {
            lVar8 = *plVar7;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
            if (bVar3) {
              *(int *)plVar7 = (int)lVar8 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if ((int)lVar8 == 1) {
            (**(code **)(*plVar10 + 0x10))(plVar10);
            piVar1 = (int *)((long)plVar10 + 0xc);
            do {
              iVar4 = *piVar1;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = iVar4 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar4 == 1) {
              (**(code **)(*plVar10 + 0x18))(plVar10);
            }
          }
        }
        plVar9 = plVar9 + 2;
      }
      plVar6 = plVar6 + 2;
      if (plVar11 == plVar6) break;
      lVar5 = *param_2;
    }
    plVar6 = plVar9 + 2;
    plVar11 = plVar9;
    plVar10 = *(long **)(this + 0xd0);
    if (plVar9 != *(long **)(this + 0xd0)) goto LAB_001acda8;
  }
  lVar5 = *param_2;
LAB_001acc80:
  imux_log(3,"delete_client %d end",*(undefined4 *)(lVar5 + 0x50));
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x80));
  return 0;
}

