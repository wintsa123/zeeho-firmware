// 功能：Muxer：删除 device。
// rea decompile_all
// name: CarbitECSDK::Muxer::delete_device
// address: 0x1af6a0
// body: available
// range: 0x1af6a0-0x1af963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1af960 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001af860) */
/* WARNING: Removing unreachable block (ram,0x001af870) */
/* WARNING: Removing unreachable block (ram,0x001af8a8) */
/* WARNING: Removing unreachable block (ram,0x001af8b8) */
/* CarbitECSDK::Muxer::delete_device(std::shared_ptr<CarbitECSDK::imuxDevice>) */

undefined8 __thiscall CarbitECSDK::Muxer::delete_device(Muxer *this,long *param_2)

{
  long *plVar1;
  char *__s;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  size_t sVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  imux_log(3,"delete_device %s",*param_2 + 0x18);
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x50));
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  plVar12 = *(long **)(this + 0xb8);
  plVar6 = (long *)std::
                   __find_if<__gnu_cxx::__normal_iterator<std::shared_ptr<CarbitECSDK::imuxDevice>*,std::vector<std::shared_ptr<CarbitECSDK::imuxDevice>,std::allocator<std::shared_ptr<CarbitECSDK::imuxDevice>>>>,__gnu_cxx::__ops::_Iter_equals_val<std::shared_ptr<CarbitECSDK::imuxDevice>const>>
                             (*(undefined8 *)(this + 0xb0),plVar12,param_2,0);
  plVar10 = plVar6;
  if (plVar12 != plVar6) {
    while (plVar10 = plVar10 + 2, plVar12 != plVar10) {
      lVar7 = *plVar10;
      if (lVar7 != *param_2) {
        lVar9 = plVar10[1];
        *plVar10 = 0;
        plVar10[1] = 0;
        plVar11 = (long *)plVar6[1];
        *plVar6 = lVar7;
        plVar6[1] = lVar9;
        if (plVar11 != (long *)0x0) {
          plVar1 = plVar11 + 1;
          do {
            lVar7 = *plVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *(int *)plVar1 = (int)lVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar7 == 1) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            piVar2 = (int *)((long)plVar11 + 0xc);
            do {
              iVar5 = *piVar2;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = iVar5 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar5 == 1) {
              (**(code **)(*plVar11 + 0x18))(plVar11);
            }
          }
        }
        plVar6 = plVar6 + 2;
      }
    }
  }
  plVar12 = *(long **)(this + 0xb8);
  if (plVar12 != plVar6) {
    plVar10 = plVar6;
    do {
      while (plVar11 = (long *)plVar10[1], plVar11 == (long *)0x0) {
LAB_001af7bc:
        plVar10 = plVar10 + 2;
        if (plVar12 == plVar10) goto LAB_001af7c8;
      }
      plVar1 = plVar11 + 1;
      do {
        lVar7 = *plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *(int *)plVar1 = (int)lVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar7 != 1) goto LAB_001af7bc;
      (**(code **)(*plVar11 + 0x10))(plVar11);
      piVar2 = (int *)((long)plVar11 + 0xc);
      do {
        iVar5 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 != 1) goto LAB_001af7bc;
      plVar10 = plVar10 + 2;
      (**(code **)(*plVar11 + 0x18))(plVar11);
    } while (plVar12 != plVar10);
LAB_001af7c8:
    lVar7 = *param_2;
    *(long **)(this + 0xb8) = plVar6;
    __s = (char *)(lVar7 + 0x18);
    iVar5 = *(int *)(lVar7 + 0x14);
    local_20[0] = auStack_10;
    sVar8 = strlen(__s);
    FUN_001ac6f8((string *)local_20,__s,__s + sVar8);
    notify_device_remove(this,iVar5,(string *)local_20);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    (**(code **)(*(long *)*param_2 + 0x18))((long *)*param_2);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x50));
  return 0;
}

