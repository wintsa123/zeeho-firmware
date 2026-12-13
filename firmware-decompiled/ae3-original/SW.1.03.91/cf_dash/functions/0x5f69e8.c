// 功能：功能未能确认；可见对 std::__throw_system_error、QObject::thread 的调用。
// rea decompile_all
// name: FUN_005f69e8
// address: 0x5f69e8
// body: available
// range: 0x5f69e8-0x5f6b6f inclusive
// range: 0x5f6ba0-0x5f6bab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5f6ba8 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005f6b00) */
/* WARNING: Removing unreachable block (ram,0x005f6b10) */

void FUN_005f69e8(void)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *local_18;
  long *plStack_10;
  undefined8 local_8;
  
  local_18 = (long *)0x0;
  plStack_10 = (long *)0x0;
  local_8 = 0;
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)g_translatable_mutex);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005f6ba8 to 005f6bab has its CatchHandler @ 005f6b70 */
    std::__throw_system_error(iVar5);
  }
                    /* try { // try from 005f6a30 to 005f6a33 has its CatchHandler @ 005f6b84 */
  FUN_005f79c0(&local_18,&g_translatable_objects);
  pthread_mutex_unlock((pthread_mutex_t *)g_translatable_mutex);
  plVar9 = plStack_10;
  plVar8 = local_18;
  if (local_18 != plStack_10) {
    do {
      plVar6 = (long *)*plVar8;
      if (plVar6 != (long *)0x0) {
        if (*(long *)(plVar6[1] + 0x10) == 0) {
          lVar7 = QObject::thread();
          if (lVar7 == 0) goto LAB_005f6a64;
          plVar6 = (long *)*plVar8;
        }
                    /* try { // try from 005f6a60 to 005f6a87 has its CatchHandler @ 005f6b70 */
        (**(code **)(*plVar6 + 0x60))();
      }
LAB_005f6a64:
      plVar6 = plStack_10;
      plVar8 = plVar8 + 2;
    } while (plVar9 != plVar8);
    plVar8 = local_18;
    plVar9 = plStack_10;
    if (local_18 != plStack_10) {
      do {
        plVar9 = (long *)plVar8[1];
        if (plVar9 != (long *)0x0) {
          plVar1 = plVar9 + 1;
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
            (**(code **)(*plVar9 + 0x10))(plVar9);
            piVar2 = (int *)((long)plVar9 + 0xc);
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
              (**(code **)(*plVar9 + 0x18))(plVar9);
            }
          }
        }
        plVar8 = plVar8 + 2;
      } while (plVar6 != plVar8);
      plVar9 = local_18;
    }
  }
  if (plVar9 != (long *)0x0) {
    operator_delete(plVar9);
  }
  return;
}

