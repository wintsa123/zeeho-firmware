// 功能：功能未能确认；可见对 std::__throw_system_error、strcmp 的调用。
// rea decompile_all
// name: CarbitECSDK::Muxer::id_for_device
// address: 0x1acf30
// body: available
// range: 0x1acf30-0x1ad1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ad1cc to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001acfe8) */
/* WARNING: Removing unreachable block (ram,0x001ad0c0) */
/* WARNING: Removing unreachable block (ram,0x001ad130) */
/* WARNING: Removing unreachable block (ram,0x001ad13c) */
/* WARNING: Removing unreachable block (ram,0x001ad0b8) */
/* WARNING: Removing unreachable block (ram,0x001ad000) */
/* WARNING: Removing unreachable block (ram,0x001ad00c) */
/* WARNING: Removing unreachable block (ram,0x001ad144) */
/* WARNING: Removing unreachable block (ram,0x001ad1a0) */
/* WARNING: Removing unreachable block (ram,0x001ad1c0) */
/* WARNING: Removing unreachable block (ram,0x001ad154) */
/* CarbitECSDK::Muxer::id_for_device(char const*, CarbitECSDK::imuxDevice::mux_conn_type) */

undefined4 __thiscall CarbitECSDK::Muxer::id_for_device(Muxer *this,char *param_1,int param_3)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  undefined4 uVar10;
  
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x50));
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  plVar9 = *(long **)(this + 0xb0);
  plVar3 = *(long **)(this + 0xb8);
  uVar10 = 0;
  if (plVar9 != plVar3) {
    do {
      while( true ) {
        lVar2 = *plVar9;
        plVar4 = (long *)plVar9[1];
        if (plVar4 != (long *)0x0) break;
        if (param_3 == *(int *)(lVar2 + 0x10)) goto LAB_001ad098;
LAB_001acfd0:
        plVar9 = plVar9 + 2;
        if (plVar3 == plVar9) goto LAB_001ad050;
      }
      plVar8 = plVar4 + 1;
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar6) {
          *(int *)plVar8 = (int)*plVar8 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (*(int *)(lVar2 + 0x10) == param_3) {
LAB_001ad098:
        iVar7 = strcmp(param_1,(char *)(lVar2 + 0x18));
        if (iVar7 == 0) {
          uVar10 = *(undefined4 *)(lVar2 + 0x14);
          if (plVar4 != (long *)0x0) {
            plVar9 = plVar4 + 1;
            do {
              lVar2 = *plVar9;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(plVar9,0x10);
              if (bVar6) {
                *(int *)plVar9 = (int)lVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if ((int)lVar2 == 1) {
              (**(code **)(*plVar4 + 0x10))(plVar4);
              piVar1 = (int *)((long)plVar4 + 0xc);
              do {
                iVar7 = *piVar1;
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar6) {
                  *piVar1 = iVar7 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar7 == 1) {
                (**(code **)(*plVar4 + 0x18))(plVar4);
              }
            }
          }
          goto LAB_001ad064;
        }
        if (plVar4 == (long *)0x0) goto LAB_001acfd0;
      }
      do {
        plVar8 = plVar4 + 1;
        lVar2 = *plVar8;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar6) {
          *(int *)plVar8 = (int)lVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar2 != 1) goto LAB_001acfd0;
      (**(code **)(*plVar4 + 0x10))(plVar4);
      piVar1 = (int *)((long)plVar4 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar7 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar7 != 1) goto LAB_001acfd0;
      plVar9 = plVar9 + 2;
      (**(code **)(*plVar4 + 0x18))(plVar4);
    } while (plVar3 != plVar9);
LAB_001ad050:
    uVar10 = 0;
  }
LAB_001ad064:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x50));
  return uVar10;
}

