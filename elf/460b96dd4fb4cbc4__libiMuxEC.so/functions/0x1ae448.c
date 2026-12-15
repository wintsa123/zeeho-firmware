// 功能：Muxer：启动 connect。
// rea decompile_all
// name: CarbitECSDK::Muxer::start_connect
// address: 0x1ae448
// body: available
// range: 0x1ae448-0x1ae7e7 inclusive
// range: 0x1ae828-0x1ae837 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ae834 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ae4fc) */
/* WARNING: Removing unreachable block (ram,0x001ae6b4) */
/* WARNING: Removing unreachable block (ram,0x001ae5e4) */
/* WARNING: Removing unreachable block (ram,0x001ae6c8) */
/* WARNING: Removing unreachable block (ram,0x001ae514) */
/* WARNING: Removing unreachable block (ram,0x001ae520) */
/* WARNING: Removing unreachable block (ram,0x001ae6f8) */
/* WARNING: Removing unreachable block (ram,0x001ae708) */
/* WARNING: Removing unreachable block (ram,0x001ae728) */
/* WARNING: Removing unreachable block (ram,0x001ae738) */
/* CarbitECSDK::Muxer::start_connect(int, unsigned short, std::shared_ptr<CarbitECSDK::imuxClient>)
    */

undefined4 __thiscall
CarbitECSDK::Muxer::start_connect(Muxer *this,int param_1,undefined2 param_2,long *param_4)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  char cVar7;
  bool bVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  code *pcVar12;
  undefined4 uVar13;
  long local_10;
  long *local_8;
  
  iVar10 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x50));
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar10);
  }
  plVar11 = *(long **)(this + 0xb0);
  plVar5 = *(long **)(this + 0xb8);
  if (plVar5 == plVar11) {
LAB_001ae564:
                    /* try { // try from 001ae580 to 001ae583 has its CatchHandler @ 001ae838 */
    imux_log(6,"start_connect(%d,%d,%d) failed",param_1,param_2,*(undefined4 *)(*param_4 + 0x50));
    uVar13 = 0xffffffff;
LAB_001ae588:
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x50));
    return uVar13;
  }
LAB_001ae4f0:
  plVar4 = (long *)*plVar11;
  plVar6 = (long *)plVar11[1];
  if (plVar6 == (long *)0x0) {
    if (param_1 == *(int *)((long)plVar4 + 0x14)) {
      local_10 = *param_4;
      local_8 = (long *)param_4[1];
      pcVar12 = *(code **)(*plVar4 + 0x10);
      if (local_8 == (long *)0x0) goto LAB_001ae5f0;
      plVar11 = local_8 + 1;
LAB_001ae6e4:
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar8) {
          *(int *)plVar11 = (int)*plVar11 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
LAB_001ae5f0:
                    /* try { // try from 001ae5f8 to 001ae5fb has its CatchHandler @ 001ae810 */
      iVar10 = (*pcVar12)(plVar4,param_2,&local_10);
      plVar11 = local_8;
      if (local_8 != (long *)0x0) {
        plVar5 = local_8 + 1;
        do {
          lVar9 = *plVar5;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar5,0x10);
          if (bVar8) {
            *(int *)plVar5 = (int)lVar9 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if ((int)lVar9 == 1) {
          (**(code **)(*local_8 + 0x10))(local_8);
          piVar2 = (int *)((long)plVar11 + 0xc);
          do {
            iVar3 = *piVar2;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar8) {
              *piVar2 = iVar3 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar3 == 1) {
            (**(code **)(*plVar11 + 0x18))(plVar11);
          }
        }
      }
      uVar13 = 0;
      if (iVar10 != 0) {
                    /* try { // try from 001ae6a8 to 001ae6ab has its CatchHandler @ 001ae7e8 */
        imux_log(6,"[%s]line = %d occur error","start_connect",0x13f);
        uVar13 = 0xffffffff;
      }
      if (plVar6 != (long *)0x0) {
        plVar11 = plVar6 + 1;
        do {
          lVar9 = *plVar11;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar8) {
            *(int *)plVar11 = (int)lVar9 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if ((int)lVar9 == 1) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          piVar2 = (int *)((long)plVar6 + 0xc);
          do {
            iVar10 = *piVar2;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar8) {
              *piVar2 = iVar10 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar10 == 1) {
            (**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
      }
      goto LAB_001ae588;
    }
  }
  else {
    plVar1 = plVar6 + 1;
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar8) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (*(int *)((long)plVar4 + 0x14) == param_1) {
      local_10 = *param_4;
      local_8 = (long *)param_4[1];
      plVar11 = local_8 + 1;
      pcVar12 = *(code **)(*plVar4 + 0x10);
      if (local_8 == (long *)0x0) goto LAB_001ae5f0;
      goto LAB_001ae6e4;
    }
    do {
      lVar9 = *plVar1;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar8) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if ((int)lVar9 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar2 = (int *)((long)plVar6 + 0xc);
      do {
        iVar10 = *piVar2;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar8) {
          *piVar2 = iVar10 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar10 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar11 = plVar11 + 2;
  if (plVar5 == plVar11) goto LAB_001ae564;
  goto LAB_001ae4f0;
}

