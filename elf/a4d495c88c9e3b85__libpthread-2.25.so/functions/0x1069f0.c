// 功能：功能未能确认；可见对 __lll_lock_wait_private、CallSupervisor 的调用。
// rea decompile_all
// name: __wait_lookup_done
// address: 0x1069f0
// body: available
// range: 0x1069f0-0x106bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x106b74 to 0x105110 <EXTERNAL>::__libc_fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __wait_lookup_done(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined **ppuVar6;
  undefined8 *puVar7;
  
  do {
    iVar2 = stack_cache_lock;
    if (stack_cache_lock != 0) break;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
    if (bVar4) {
      stack_cache_lock = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar2 != 0) {
    __lll_lock_wait_private();
  }
  lVar5 = tpidr_el0;
  ppuVar6 = (undefined **)stack_used;
  if ((undefined **)stack_used != &stack_used) {
    do {
      if (((undefined **)(lVar5 + -0x6f0) != ppuVar6 + -0x18) &&
         (*(int *)((long)ppuVar6 + -0xbc) != 0)) {
        piVar1 = (int *)((long)ppuVar6 + -0xbc);
        do {
          iVar2 = *piVar1;
          if (iVar2 != 1) break;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = 2;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 == 1) {
          do {
            CallSupervisor(0);
            if ((((int *)0xffffffffffffefff < piVar1 && ppuVar6 != (undefined **)0xfffffffffffff0bc)
                && ((int)piVar1 != -0xb)) && ((int)piVar1 != -4)) goto LAB_00106b6c;
          } while (*(int *)((long)ppuVar6 + -0xbc) == 2);
        }
      }
      ppuVar6 = (undefined **)*ppuVar6;
    } while (ppuVar6 != &stack_used);
  }
  puVar7 = __stack_user;
  if ((undefined8 **)__stack_user != &__stack_user) {
    do {
      if (((undefined **)(lVar5 + -0x6f0) != (undefined **)(puVar7 + -0x18)) &&
         (*(int *)((long)puVar7 + -0xbc) != 0)) {
        piVar1 = (int *)((long)puVar7 + -0xbc);
        do {
          iVar2 = *piVar1;
          if (iVar2 != 1) break;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = 2;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 == 1) {
          do {
            CallSupervisor(0);
            if ((((int *)0xffffffffffffefff < piVar1 && puVar7 != (undefined8 *)0xfffffffffffff0bc)
                && ((int)piVar1 != -0xb)) && ((int)piVar1 != -4)) {
LAB_00106b6c:
                    /* WARNING: Subroutine does not return */
              __libc_fatal(0x62,"The futex facility returned an unexpected error code.",0x80,2,0);
            }
          } while (*(int *)((long)puVar7 + -0xbc) == 2);
        }
      }
      puVar7 = (undefined8 *)*puVar7;
    } while ((undefined8 **)puVar7 != &__stack_user);
  }
  do {
    iVar2 = stack_cache_lock;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
    if (bVar4) {
      stack_cache_lock = 0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar2 < 2) {
    return;
  }
  CallSupervisor(0);
  return;
}

