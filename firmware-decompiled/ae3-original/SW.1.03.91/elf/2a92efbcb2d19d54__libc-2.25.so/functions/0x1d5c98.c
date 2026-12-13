// 功能：功能未能确认；可见对 CallSupervisor、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_001d5c98
// address: 0x1d5c98
// body: available
// range: 0x1d5c98-0x1d5e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1d5ddc to 0x169ad8 __libc_fatal (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d5c98(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined8 local_60 [4];
  
  if (DAT_0024c050 != (long *)0x0) {
    plVar12 = DAT_0024c050;
    if (param_1 == DAT_0024c050[4]) {
      plVar12 = (long *)0x0;
      plVar11 = DAT_0024c050;
LAB_001d5d10:
      do {
        iVar6 = DAT_0024a370;
        if (DAT_0024a370 != 0) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x24a370,0x10);
        if (bVar3) {
          DAT_0024a370 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 != 0) {
        FUN_001d5870();
      }
      puVar4 = local_60 + 4;
      plVar9 = (long *)0x0;
      do {
        plVar7 = (long *)*plVar11;
        if (param_1 == plVar11[4]) {
          if (plVar12 == (long *)0x0) {
LAB_001d5e20:
            do {
              plVar10 = DAT_0024c050;
              if (DAT_0024c050 == plVar11) {
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(0x24c050,0x10);
                if (bVar3) {
                  cVar2 = ExclusiveMonitorsStatus();
                  DAT_0024c050 = plVar7;
                }
                if (cVar2 != '\0') goto LAB_001d5e20;
              }
              if (plVar11 == plVar10) goto LAB_001d5de8;
              plVar7 = (long *)*DAT_0024c050;
              plVar11 = DAT_0024c050;
            } while (param_1 == DAT_0024c050[4]);
            goto LAB_001d5d40;
          }
          *plVar12 = (long)plVar7;
LAB_001d5de8:
          puVar5 = (undefined1 *)((long)puVar4 + -0x20);
          plVar10 = (long *)((long)puVar4 + -0x20);
          plVar7 = (long *)*plVar11;
          *(long **)((long)puVar4 + -0x20) = plVar11;
          *(long **)((long)puVar4 + -0x18) = plVar9;
        }
        else {
LAB_001d5d40:
          puVar5 = (undefined1 *)puVar4;
          plVar10 = plVar9;
          plVar12 = plVar11;
        }
        puVar4 = (undefined8 *)puVar5;
        plVar9 = plVar10;
        plVar11 = plVar7;
      } while (plVar7 != (long *)0x0);
      do {
        iVar6 = DAT_0024a370;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x24a370,0x10);
        if (bVar3) {
          DAT_0024a370 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar6) {
        CallSupervisor(0);
      }
      if (plVar10 != (long *)0x0) {
        do {
          *(undefined4 *)(*plVar10 + 0x2c) = 1;
          DataMemoryBarrier(2,3);
          piVar1 = (int *)(*plVar10 + 0x28);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = *piVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          while( true ) {
            lVar8 = *plVar10;
            if (*(int *)(lVar8 + 0x28) == 0) break;
            CallSupervisor(0);
            if (((0xffffffffffffefff < lVar8 + 0x28U && lVar8 != -0x1028) &&
                (iVar6 = (int)(lVar8 + 0x28U), iVar6 != -0xb)) && (iVar6 != -4)) {
                    /* WARNING: Subroutine does not return */
              __libc_fatal(0x62,"The futex facility returned an unexpected error code.",0x80,
                           *(int *)(lVar8 + 0x28),0);
            }
          }
          plVar10 = (long *)plVar10[1];
          if (plVar10 == (long *)0x0) {
            return;
          }
        } while( true );
      }
    }
    else {
      while (plVar11 = (long *)*plVar12, plVar11 != (long *)0x0) {
        if (plVar11[4] == param_1) goto LAB_001d5d10;
        plVar12 = plVar11;
      }
    }
  }
  return;
}

